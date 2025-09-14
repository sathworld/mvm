// General implementation of a and b pipeline registers
module pipeline_ab_general #(
    parameter IWIDTH_AB = 8, // Input width for a, b
    parameter AB_DEPTH = 2 // Number of registers for the a/b paths. Should be 1 or 2
)(
    input clk,
    input rst,
    input clk_en,
    input logic signed [IWIDTH_AB-1:0] i_a,
    input logic signed [IWIDTH_AB-1:0] i_b,
    output logic signed [IWIDTH_AB-1:0] o_a,
    output logic signed [IWIDTH_AB-1:0] o_b
);
    signal_pipeline #(
        .WIDTH(IWIDTH_AB),
        .REG_AMNT(AB_DEPTH)
    ) a_pipeline (
        .clk(clk),
        .rst(rst),
        .clk_en(clk_en),
        .i_signal(i_a),
        .o_signal(o_a)
    );

    signal_pipeline #(
        .WIDTH(IWIDTH_AB),
        .REG_AMNT(AB_DEPTH)
    ) b_pipeline (
        .clk(clk),
        .rst(rst),
        .clk_en(clk_en),
        .i_signal(i_b),
        .o_signal(o_b)
    );
endmodule
