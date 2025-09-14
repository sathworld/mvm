/***************************************************/
/* ECE 327: Digital Hardware Systems - Spring 2025 */
/* Lab 4                                           */
/* 8-Lane Dot Product Module                       */
/***************************************************/

`timescale 1 ns / 1 ps

module dot8 # (
    parameter IWIDTH = 8,
    parameter OWIDTH = 32
)(
    input clk,
    input rst,
    input signed [8*IWIDTH-1:0] vec0,
    input signed [8*IWIDTH-1:0] vec1,
    input ivalid,
    output signed [OWIDTH-1:0] result,
    output ovalid
);

/******* Your code starts here *******/
    logic signed [IWIDTH-1:0] vec0_split [7:0];
    logic signed [IWIDTH-1:0] vec1_split [7:0];

        
// Instantiate 8 double_mult_one_dsp modules for both lanes
    logic signed [IWIDTH*2-1:0] mult_out [7:0];
    logic ovalid_internal;

    generate
        for (genvar i = 0; i < 8; i++) begin : mult_gen
            // Split the input vectors into lanes
            assign vec0_split[i] = vec0[IWIDTH*(i+1)-1 -: IWIDTH];
            assign vec1_split[i] = vec1[IWIDTH*(i+1)-1 -: IWIDTH];
        

            // Instantiate the double_mult_one_dsp module for each lane
            double_mult_one_dsp #(
                .IWIDTH(IWIDTH),
                .OWIDTH(IWIDTH*2)
            ) mult_inst (
                .clk(clk),
                .rst(rst),
                .clk_en(1'b1), // Assuming always enabled for simplicity
                .i_valid(1'b0),
                .i_a0({IWIDTH{1'b0}}),
                .i_a1(vec0_split[i]),
                .i_b(vec1_split[i]),
                .o_out0(),
                .o_out1(mult_out[i]),
                .o_valid() // Not used, but required for instantiation
            );
        end
    endgenerate

    signal_pipeline #(
        .WIDTH(1),
        .DEPTH(6)
    ) valid_pipeline (
        .clk(clk),
        .rst(rst),
        .clk_en(1'b1), // Assuming always enabled for simplicity
        .i_signal(ivalid),
        .o_signal(ovalid_internal)
    );

    adder_tree_ternary_more_lut_less_reg #(
        .DATAWIDTH(2*IWIDTH)
    ) adder_inst (
        .clk(clk),
        .rst(rst),
        .clk_en(1'b1), // Assuming always enabled for simplicity
        .i_in(mult_out),
        .i_valid(ovalid_internal),
        .o_out(result),
        .o_valid(ovalid)
    );


endmodule
