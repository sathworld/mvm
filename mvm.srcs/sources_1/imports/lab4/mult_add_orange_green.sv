// Latency of 6 cycles
module mult_add_orange_green #(
    parameter LOCATION1 = "",
    parameter LOCATION2 = "",
    parameter IWIDTH_AB = 8, // Input width for a, b
    parameter OWIDTH = 16  // Output width
)
(
    input clk,          // Input clock signal
    input  rst,         // Active-high reset signal
    input clk_en,       // Active-high clock enable
    input logic signed [IWIDTH_AB-1:0] i_a0,  // Input value a0
    input logic signed [IWIDTH_AB-1:0] i_b0,  // Input value b0
    input logic signed [IWIDTH_AB-1:0] i_a1,  // Input value a1
    input logic signed [IWIDTH_AB-1:0] i_b1,  // Input value b1
    output logic signed [OWIDTH-1:0] o_out    // Output value
);

    logic signed [OWIDTH-2:0] o_out_orange;
    logic signed [OWIDTH-1:0] o_out_green;
    logic signed [IWIDTH_AB-1:0] i_a1_pipelined;
    logic signed [IWIDTH_AB-1:0] i_b1_pipelined;

    a_mult_b_then_add_c_orange #(
        .LOCATION(LOCATION1),
        .IWIDTH_AB(IWIDTH_AB),
        .OWIDTH(2*IWIDTH_AB)
    ) orange_inst (
        .clk(clk),
        .rst(rst),
        .clk_en(clk_en),
        .i_a(i_a1),
        .i_b(i_b1),
        .o_out(o_out_orange)
    );

    pipeline_ab_general #(
        .IWIDTH_AB(IWIDTH_AB),
        .AB_REG_AMNT(2)
    ) ab_pipeline (
        .clk(clk),
        .rst(rst),
        .clk_en(clk_en),
        .i_a(i_a0),
        .i_b(i_b0),
        .o_a(i_a1_pipelined), // Output is the same as input for a
        .o_b(i_b1_pipelined)  // Output is the same as input for b
    );

    a_mult_b_then_add_c_green #(
        .LOCATION(LOCATION2),
        .IWIDTH_AB(IWIDTH_AB),
        .IWIDTH_C(2*IWIDTH_AB),
        .OWIDTH(OWIDTH)
    ) green_inst (
        .clk(clk),
        .rst(rst),
        .clk_en(clk_en),
        .i_a(i_a1_pipelined), // Use pipelined a1
        .i_b(i_b1_pipelined), // Use pipelined b1
        .i_c(o_out_orange),   // Use output from orange
        .o_out(o_out_green)   // Output from green
    );

    assign o_out = o_out_green;
endmodule
