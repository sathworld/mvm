/***************************************************/
/* ECE 327: Digital Hardware Systems - Spring 2025 */
/* Lab 4                                           */
/* Matrix Vector Multiplication (MVM) Module       */
/***************************************************/

module mvm # (
    parameter IWIDTH = 8,
    parameter OWIDTH = 32,
    parameter MEM_DATAW = IWIDTH * 8,
    parameter VEC_MEM_DEPTH = 256,
    parameter VEC_ADDRW = $clog2(VEC_MEM_DEPTH),
    parameter MAT_MEM_DEPTH = 512,
    parameter MAT_ADDRW = $clog2(MAT_MEM_DEPTH),
    parameter NUM_OLANES = 52
)(
    input clk,
    input rst,
    input [MEM_DATAW-1:0] i_vec_wdata,
    input [VEC_ADDRW-1:0] i_vec_waddr,
    input i_vec_wen,
    input [MEM_DATAW-1:0] i_mat_wdata,
    input [MAT_ADDRW-1:0] i_mat_waddr,
    input [NUM_OLANES-1:0] i_mat_wen,
    input i_start,
    input [VEC_ADDRW-1:0] i_vec_start_addr,
    input [VEC_ADDRW:0] i_vec_num_words,
    input [MAT_ADDRW-1:0] i_mat_start_addr,
    input [MAT_ADDRW:0] i_mat_num_rows_per_olane,
    output o_busy,
    output [OWIDTH-1:0] o_result [0:NUM_OLANES-1],
    output o_valid
);

/******* Your code starts here *******/
localparam NUM_OLANES_DIV_2 = NUM_OLANES / 2;
localparam NUM_OLANES_ODD = NUM_OLANES % 2;
localparam FIRST_LAST_LATENCY = 9; // Latency for first and last accumulations
localparam EXTRA_LATENCY = 2;
localparam MEM_EXTRA_LATENCY = 2; // Extra latency for wire pipelining between memory and processing elements
localparam ACCUM_EXTRA_LATENCY = 2; // Extra latency for between dot8 and accum
localparam OUTPUT_EXTRA_LATENCY = 1; // Extra latency for output

logic i_valid_fsm;
logic i_valid;
logic [NUM_OLANES-1:0] valid_internal;
logic [NUM_OLANES-1:0] valid_internal_lined;
logic [NUM_OLANES-1:0] o_valid_array;


logic signed [8*IWIDTH-1:0] matrix_vec_lane [NUM_OLANES-1:0];
logic signed [8*IWIDTH-1:0] matrix_vec_lane_lined [NUM_OLANES-1:0];
logic signed [8*IWIDTH-1:0] vector_vec_lane;
logic signed [8*IWIDTH-1:0] vector_vec_lane_lined [NUM_OLANES-1:0];

logic signed [IWIDTH*2+2:0] dot8_result_lane [NUM_OLANES-1:0];
logic signed [IWIDTH*2+2:0] dot8_result_lane_lined [NUM_OLANES-1:0];

logic signed [OWIDTH-1:0] o_result_internal [NUM_OLANES-1:0];


logic first;
logic last;
logic [VEC_ADDRW-1:0] vec_addr;
logic [MAT_ADDRW-1:0] mat_addr;

signal_pipeline #(
    .WIDTH(1),
    .DEPTH(OUTPUT_EXTRA_LATENCY)
) output_valid_pipeline (
    .clk(clk),
    .rst(rst),
    .clk_en(1'b1), // Assuming always enabled for simplicity
    .i_signal(o_valid_array[0]),
    .o_signal(o_valid)
);

// Vector RAM
mem_mod # (
    .DATAW(MEM_DATAW),
    .DEPTH(VEC_MEM_DEPTH),
    .ADDRW(VEC_ADDRW)
) vec_mem_inst (
    .clk(clk),
    .wdata(i_vec_wdata),
    .waddr(i_vec_waddr),
    .wen(i_vec_wen),
    .raddr(vec_addr),
    .rdata(vector_vec_lane)
);


// Control FSM
ctrl # (
    .VEC_ADDRW(VEC_ADDRW),
    .MAT_ADDRW(MAT_ADDRW)
) ctrl_inst (
    .clk(clk),
    .rst(rst),
    .start(i_start),
    .vec_start_addr(i_vec_start_addr),
    .vec_num_words(i_vec_num_words),
    .mat_start_addr(i_mat_start_addr),
    .mat_num_rows_per_olane(i_mat_num_rows_per_olane),
    .vec_raddr(vec_addr),
    .mat_raddr(mat_addr),
    .accum_first(first_fsm),
    .accum_last(last_fsm),
    .ovalid(i_valid_fsm),
    .busy(o_busy)
);

signal_pipeline #(
    .WIDTH(1),
    .DEPTH(FIRST_LAST_LATENCY+EXTRA_LATENCY+MEM_EXTRA_LATENCY+ACCUM_EXTRA_LATENCY) // Need to fix...
) first_pipeline (
    .clk(clk),
    .rst(rst),
    .clk_en(1'b1), // Assuming always enabled for simplicity
    .i_signal(first_fsm),
    .o_signal(first)
);

signal_pipeline #(
    .WIDTH(1),
    .DEPTH(FIRST_LAST_LATENCY+EXTRA_LATENCY+MEM_EXTRA_LATENCY+ACCUM_EXTRA_LATENCY) // Need to fix...
) last_pipeline (
    .clk(clk),
    .rst(rst),
    .clk_en(1'b1), // Assuming always enabled for simplicity
    .i_signal(last_fsm),
    .o_signal(last)
);

signal_pipeline #(
    .WIDTH(1),
    .DEPTH(EXTRA_LATENCY+MEM_EXTRA_LATENCY)
) valid_pipeline (
    .clk(clk),
    .rst(rst),
    .clk_en(1'b1), // Assuming always enabled for simplicity
    .i_signal(i_valid_fsm),
    .o_signal(i_valid)
);


genvar i;
generate
    for (i = 0; i < NUM_OLANES; i = i + 1) begin : lane
        // Vector pipeline
        signal_pipeline #(
            .WIDTH(MEM_DATAW),
            .DEPTH(MEM_EXTRA_LATENCY)
        ) vec_pipeline (
            .clk(clk),
            .rst(rst),
            .clk_en(1'b1), // Assuming always enabled for simplicity
            .i_signal(vector_vec_lane),
            .o_signal(vector_vec_lane_lined[i])
        );

        // Funky RAM block, extra cycle of delay
        mem_mod # (
            .DATAW(MEM_DATAW),
            .DEPTH(MAT_MEM_DEPTH),
            .ADDRW(MAT_ADDRW)
        ) mat_mem_inst (
            .clk(clk),
            .wdata(i_mat_wdata),
            .waddr(i_mat_waddr),
            .wen(i_mat_wen[i]),
            .raddr(mat_addr),
            .rdata(matrix_vec_lane[i])
        );

        signal_pipeline #(
            .WIDTH(MEM_DATAW),
            .DEPTH(MEM_EXTRA_LATENCY)
        ) mat_pipeline (
            .clk(clk),
            .rst(rst),
            .clk_en(1'b1), // Assuming always enabled for simplicity
            .i_signal(matrix_vec_lane[i]),
            .o_signal(matrix_vec_lane_lined[i])
        );

        signal_pipeline #(
            .WIDTH(1),
            .DEPTH(ACCUM_EXTRA_LATENCY)
        ) valid_pipeline_accum (
            .clk(clk),
            .rst(rst),
            .clk_en(1'b1),
            .i_signal(valid_internal[i]),
            .o_signal(valid_internal_lined[i])
        );

        signal_pipeline #(
            .WIDTH(IWIDTH*2+3),
            .DEPTH(ACCUM_EXTRA_LATENCY)
        ) dot8_pipeline (
            .clk(clk),
            .rst(rst),
            .clk_en(1'b1),
            .i_signal(dot8_result_lane[i]),
            .o_signal(dot8_result_lane_lined[i])
        );

        accum #(
            .DATAW(IWIDTH*2+3),
            .ACCUMW(OWIDTH)
        ) accum_inst (
            .clk(clk),
            .rst(rst),
            .data(dot8_result_lane_lined[i]),
            .ivalid(valid_internal_lined[i]),
            .first(first),
            .last(last),
            .result(o_result_internal[i]),
            .ovalid(o_valid_array[i])
        );

        signal_pipeline #(
            .WIDTH(OWIDTH),
            .DEPTH(OUTPUT_EXTRA_LATENCY)
        ) result_pipeline (
            .clk(clk),
            .rst(rst),
            .clk_en(1'b1), // Assuming always enabled for simplicity
            .i_signal(o_result_internal[i]),
            .o_signal(o_result[i])
        );
    end
endgenerate
generate
    for (i = 0; i < NUM_OLANES_DIV_2; i = i + 1) begin : lane_pair
        dot8_2lanes #(
            .IWIDTH(IWIDTH),
            .OWIDTH(IWIDTH*2+3)
        ) dot_inst (
            .clk(clk),
            .rst(rst),
            .vec0_lane0(matrix_vec_lane_lined[2*i]),
            .vec0_lane1(matrix_vec_lane_lined[2*i+1]),
            .vec1(vector_vec_lane_lined[i]),
            .ivalid_lane0(i_valid),
            .ivalid_lane1(i_valid),
            .result_lane0(dot8_result_lane[2*i]),
            .result_lane1(dot8_result_lane[2*i+1]),
            .ovalid_lane0(valid_internal[2*i]),
            .ovalid_lane1(valid_internal[2*i+1])
        );
    end
    if (NUM_OLANES_ODD) begin : last_lane
        dot8 #(
            .IWIDTH(IWIDTH),
            .OWIDTH(OWIDTH)
        ) dot_inst (
            .clk(clk),
            .rst(rst),
            .vec0(matrix_vec_lane_lined[NUM_OLANES-1]),
            .vec1(vector_vec_lane_lined),
            .ivalid(i_valid),
            .result(dot8_result_lane[NUM_OLANES-1]),
            .ovalid(valid_internal[NUM_OLANES-1])
        );
    end
endgenerate

/******* Your code ends here ********/

endmodule