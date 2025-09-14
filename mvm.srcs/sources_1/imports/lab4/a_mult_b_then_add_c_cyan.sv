// "Cyan" implementation of a_mult_b_then_add_c
// This module multiplies two inputs a and b, but DOESN'T add a third input c.
// Latency from A/B to ADD is 2 cycles
// Latency from A/B to P is 3 cycles

`timescale 1 ns / 1 ps

module a_mult_b_then_add_c_cyan #(
    parameter LOCATION = "",
    parameter IWIDTH_AB = 8, // Input width for a, b
    parameter OWIDTH = 17  // Output width
)
(
    input  clk,         // Input clock signal
    input  rst,         // Active-high reset signal
    input clk_en,       // Active-high clock enable
    input logic signed [IWIDTH_AB-1:0] i_a,  // Input value a
    input logic signed [IWIDTH_AB-1:0] i_b,  // Input value b
    output logic signed [OWIDTH-1:0] o_out  // Output value
);
    a_mult_b_then_add_c_general #(
        .LOCATION(LOCATION),
        .IWIDTH_AB(IWIDTH_AB),
        .AB_REG_AMNT(1),
        .IWIDTH_C(8), // Not used, but needs to be defined
        .OWIDTH(OWIDTH)
    ) inst (
        .clk(clk),
        .rst(rst),
        .clk_en(clk_en),
        .i_a(i_a),
        .i_b(i_b),
        .i_c(8'b0), // Dummy input for c
        .o_out(o_out)
    );
endmodule
