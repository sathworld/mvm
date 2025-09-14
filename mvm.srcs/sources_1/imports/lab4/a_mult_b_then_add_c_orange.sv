// "Orange" implementation of a_mult_b_then_add_c
// This module multiplies two inputs a and b, but DOESN'T adds a third input c.
// Latency from A/B to ADD is 3 cycles
// Latency from C to ADD is 1 cycles
// Latency from A/B to P is 4 cycles
// Latency from C to P is 2 cycles

`timescale 1 ns / 1 ps

module a_mult_b_then_add_c_orange #(
    parameter LOCATION = "",
    parameter IWIDTH_AB = 8, // Input width for a, b
    parameter IWIDTH_C = 16,  // Input width for c
    parameter OWIDTH = 17  // Output width
)
(
    input  clk,         // Input clock signal
    input  rst,         // Active-high reset signal
    input clk_en,       // Active-high clock enable
    input logic signed [IWIDTH_AB-1:0] i_a,  // Input value a
    input logic signed [IWIDTH_AB-1:0] i_b,  // Input value b
    input logic signed [IWIDTH_C-1:0] i_c,  // Input value c. Needs to LAG 2 CYCLES
    output logic signed [OWIDTH-1:0] o_out  // Output value
);
    a_mult_b_then_add_c_general #(
        .LOCATION(LOCATION),
        .IWIDTH_AB(IWIDTH_AB),
        .AB_REG_AMNT(2),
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
