// General implementation of a_mult_b_then_add_c
// This module multiplies two inputs a and b, then adds a third input c.
// Latency from A/B to ADD is 1+AB_REG_AMNT cycles
// Latency from C to ADD is 1 cycles
// Latency from A/B to P is 2+AB_REG_AMNT cycles
// Latency from C to P is 2 cycles

`timescale 1 ns / 1 ps

module a_mult_b_then_add_c_general #(
    parameter LOCATION = "",
    parameter IWIDTH_AB = 8, // Input width for a, b
    parameter AB_REG_AMNT = 2, // Number of registers for the a/b paths. Should be 1 or 2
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
    
    logic signed [29:0] A;
    logic signed [17:0] B;
    logic signed [47:0] C;
    logic signed [47:0] P;
    
    assign A = $signed({{(30-IWIDTH_AB){i_a[IWIDTH_AB]}}, i_a}); // Sign-extend to 30 bits
    assign B = $signed({{(18-IWIDTH_AB){i_b[IWIDTH_AB]}}, i_b}); // Sign-extend to 18 bits
    assign C = $signed({{(48-IWIDTH_C){i_c[IWIDTH_C-1]}}, i_c}); // Sign-extend to 48 bits
    assign o_out = $signed(P[OWIDTH:0]);
    

    (* LOC = LOCATION *) DSP48E1 #(
                .ADREG(1),
                .ALUMODEREG(0),
                .ACASCREG(AB_REG_AMNT), // Not really used
                .AREG(AB_REG_AMNT),
                .BCASCREG(AB_REG_AMNT), // Not really used
                .BREG(AB_REG_AMNT),
                .CARRYINREG(0),
                .CARRYINSELREG(0),
                .CREG(1),
                .DREG(0),
                .INMODEREG(0),
                .MREG(1),
                .OPMODEREG(0),
                .PREG(1),
                .A_INPUT("DIRECT"),
                .B_INPUT("DIRECT"),
                .USE_DPORT("FALSE"),
                .USE_MULT("MULTIPLY"),
                .USE_SIMD("ONE48"),
                .AUTORESET_PATDET("NO_RESET"),
                .MASK(48'h3FFFFFFFFFFF),
                .PATTERN(48'h000000000000),
                .SEL_MASK("MASK"),
                .SEL_PATTERN("PATTERN"),
                .USE_PATTERN_DETECT("NO_PATDET"))
            inst(
                .A(A),
                .B(B),
                .C(C),
                .D(25'b0),
                .P(P),
                
                .OPMODE(7'b0110101),
                .ALUMODE(4'b0000),
                .INMODE(5'b00000),
                
                .CLK(clk),
                
                .CARRYIN(1'b0),
                .CARRYINSEL(3'b000),
                
                .CEA1(clk_en), 
                .CEA2(clk_en),
                .CEAD(1'b0),
                .CEALUMODE(clk_en),
                .CEB1(clk_en),
                .CEB2(clk_en),
                .CEC(clk_en),
                .CECARRYIN(1'b0),
                .CECTRL(1'b0),
                .CED(1'b0),
                .CEINMODE(1'b0),
                .CEM(clk_en),
                .CEP(clk_en),
                
                .RSTA(rst),
                .RSTALLCARRYIN(1'b0),
                .RSTALUMODE(1'b0),
                .RSTB(rst),
                .RSTC(rst),
                .RSTCTRL(1'b0),
                .RSTD(1'b0),
                .RSTINMODE(1'b0),
                .RSTM(rst),
                .RSTP(rst),
                
                .ACIN('b0),
                .BCIN('b0),
                .CARRYCASCIN('b0),
                .MULTSIGNIN('b0),
                .PCIN('b0)
            );
endmodule
