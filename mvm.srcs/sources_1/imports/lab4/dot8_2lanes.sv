// LATENCY: 3 + 6 = 9 cycles

`timescale 1 ns / 1 ps

module dot8_2lanes # (
    parameter IWIDTH = 8,
    parameter OWIDTH = 32
)(
    input clk,
    input rst,
    input signed [8*IWIDTH-1:0] vec0_lane0,
    input signed [8*IWIDTH-1:0] vec0_lane1,
    input signed [8*IWIDTH-1:0] vec1,
    input ivalid_lane0,
    input ivalid_lane1,
    output signed [OWIDTH-1:0] result_lane0,
    output signed [OWIDTH-1:0] result_lane1,
    output ovalid_lane0,
    output ovalid_lane1
); 

    logic signed [IWIDTH-1:0] vec0_lane0_split [7:0];
    logic signed [IWIDTH-1:0] vec0_lane1_split [7:0];
    logic signed [IWIDTH-1:0] vec1_split [7:0];

        
// Instantiate 8 double_mult_one_dsp modules for both lanes
    logic signed [IWIDTH*2-1:0] mult_out_lane0 [7:0];
    logic signed [IWIDTH*2-1:0] mult_out_lane1 [7:0];
    logic ovalid_lane0_internal, ovalid_lane1_internal;

    generate
        for (genvar i = 0; i < 8; i++) begin : mult_gen
            // Split the input vectors into lanes
            assign vec0_lane0_split[i] = vec0_lane0[IWIDTH*(i+1)-1 -: IWIDTH];
            assign vec0_lane1_split[i] = vec0_lane1[IWIDTH*(i+1)-1 -: IWIDTH];
            assign vec1_split[i] = vec1[IWIDTH*(i+1)-1 -: IWIDTH];
        

            double_mult_one_dsp #(
                .IWIDTH(IWIDTH),
                .OWIDTH(IWIDTH*2)
            ) mult_inst (
                .clk(clk),
                .rst(rst),
                .clk_en(1'b1), // Assuming always enabled for simplicity
                .i_valid(1'b0),
                .i_a0(vec0_lane0_split[i]),
                .i_a1(vec0_lane1_split[i]),
                .i_b(vec1_split[i]),
                .o_out0(mult_out_lane0[i]),
                .o_out1(mult_out_lane1[i]),
                .o_valid() // Not used, but required for instantiation
            );
        end
    endgenerate

    signal_pipeline #(
        .WIDTH(1),
        .DEPTH(6)
    ) valid_pipeline_lane0 (
        .clk(clk),
        .rst(rst),
        .clk_en(1'b1), // Assuming always enabled for simplicity
        .i_signal(ivalid_lane0),
        .o_signal(ovalid_lane0_internal)
    );

    signal_pipeline #(
        .WIDTH(1),
        .DEPTH(6)
    ) valid_pipeline_lane1 (
        .clk(clk),
        .rst(rst),
        .clk_en(1'b1), // Assuming always enabled for simplicity
        .i_signal(ivalid_lane1),
        .o_signal(ovalid_lane1_internal)
    );

    adder_tree_ternary_more_lut_less_reg #(
        .DATAWIDTH(2*IWIDTH)
    ) adder_inst_lane0 (
        .clk(clk),
        .rst(rst),
        .clk_en(1'b1), // Assuming always enabled for simplicity
        .i_in(mult_out_lane0),
        .i_valid(ovalid_lane0_internal),
        .o_out(result_lane0),
        .o_valid(ovalid_lane0)
    );
    adder_tree_ternary_more_lut_less_reg #(
        .DATAWIDTH(2*IWIDTH)
    ) adder_inst_lane1 (
        .clk(clk),
        .rst(rst),
        .clk_en(1'b1), // Assuming always enabled for simplicity
        .i_in(mult_out_lane1),
        .i_valid(ovalid_lane1_internal),
        .o_out(result_lane1),
        .o_valid(ovalid_lane1)
    );
endmodule
