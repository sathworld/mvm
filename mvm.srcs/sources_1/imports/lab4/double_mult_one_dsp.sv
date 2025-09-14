// This module implements 2 multiply instructions with one DSP48E1.
// It takes two signed inputs a0 and a1, and one signed input b, and outputs two signed results o_out0 and o_out1.
// The outputs are the results of a0 * b and a1 * b, respectively.
// The module uses a single DSP48E1 to perform the multiplication and addition, and handles the 2's complement representation of the inputs and outputs.
// Latency from A/B to output is 6 cycles
module double_mult_one_dsp #(
    parameter IWIDTH = 8, // Input width for a, b
    parameter OWIDTH = 16, // Output width
    parameter LOCATION = "" // Location of the DSP48E1
)(
    input clk,
    input rst,
    input clk_en,
    input i_valid,
    input logic signed [IWIDTH-1:0] i_a0,
    input logic signed [IWIDTH-1:0] i_a1,
    input logic signed [IWIDTH-1:0] i_b,
    output logic signed [OWIDTH-1:0] o_out0,
    output logic signed [OWIDTH-1:0] o_out1,
    output logic o_valid
);
    logic [IWIDTH-1:0] i_a0_pipelined, i_a1_pipelined, i_b_pipelined; // Pipelined inputs
    logic [IWIDTH-1:0] a0_star, a1_star, b_star;
    logic signal_is_negative_a0, signal_is_negative_a1, signal_is_negative_b;
    logic M0_needs_invert, M1_needs_invert; // Whether the multiply needs to invert the input
    logic M0_needs_invert_pipelined_adder, M1_needs_invert_pipelined_adder; // Whether the adder needs to invert the input
    logic M0_needs_invert_pipelined_out, M1_needs_invert_pipelined_out; // Whether the output needs to invert the input
    logic [29:0] DSP_A; // Multiply only uses 25 bits of A
    logic [17:0] DSP_B;
    logic [47:0] DSP_C;
    logic [24:0] DSP_D;
    logic [47:0] DSP_P;

    // Register the inputs
    always_ff @(posedge clk) begin
        if (rst) begin
            i_a0_pipelined <= '0;
            i_a1_pipelined <= '0;
            i_b_pipelined <= '0;
        end else if (clk_en) begin
            i_a0_pipelined <= i_a0; // Register a0 to align with the DSP48E1 input
            i_a1_pipelined <= i_a1; // Register a1 to align with the DSP48E1 input
            i_b_pipelined <= i_b;   // Register b to align with the DSP48E1 input
        end
    end

    // // Might not need a1 to be 2s complemented...
    // check_sign_invert_if_negative #(
    //     .WIDTH(IWIDTH)
    // ) check_a1 (
    //     .i_signal(i_a1),
    //     .o_signal(a1_star),
    //     .signal_is_negative(signal_is_negative_a1)
    // );
    assign a1_star = i_a1_pipelined; // No need to invert a1, just use it as is
    assign signal_is_negative_a1 = 1'b0;

    check_sign_invert_if_negative #(
        .WIDTH(IWIDTH)
    ) check_a0 (
        .i_signal(i_a0_pipelined),
        .o_signal(a0_star),
        .signal_is_negative(signal_is_negative_a0)
    );

    // Can't use DSP tricks. Need to negate b, not invert
    check_sign_negate_if_negative #(
        .WIDTH(IWIDTH)
    ) check_b (
        .i_signal(i_b_pipelined),
        .o_signal(b_star),
        .signal_is_negative(signal_is_negative_b)
    );

    assign DSP_A = {5'b0, a1_star, 10'b0, a0_star[IWIDTH-2:0]}; // Concatenate a1 and a0; Might(?) want to sign-extend a1
    assign DSP_D = {7'b0, signal_is_negative_a1, 16'b0, signal_is_negative_a0};
    assign DSP_B = {9'b0, b_star}; // Concatenate b
    
    assign M0_needs_invert = signal_is_negative_a0 ^ signal_is_negative_b; // If a0 or b is negative, invert
    assign M1_needs_invert = signal_is_negative_a1 ^ signal_is_negative_b; // If a1 or b is negative, invert

    // Pipeline M0_needs_invert and M1_needs_invert to align with the DSP48E1 adder C input (2 cycles)
    signal_pipeline #(
        .WIDTH(2),
        .DEPTH(2)
    ) pipeline_M_invert_adder ( 
        .clk(clk),
        .rst(rst),
        .clk_en(clk_en),
        .i_signal({M1_needs_invert, M0_needs_invert}),
        .o_signal({M1_needs_invert_pipelined_adder, M0_needs_invert_pipelined_adder})
    );
    // Add -1 (16'hFFFF) to relevant regions if needed
    // First region is 0-15 (M0), second region is 17-32 (M1)
    // C is 48 bits wide, need to pad the remaining bits with 0s
    assign DSP_C = { 15'b0, {16{M1_needs_invert_pipelined_adder}}, 1'b0, {16{M0_needs_invert_pipelined_adder}} };

    // Pipeline M0_needs_invert and M1_needs_invert to align with the DSP48E1 output (3 = 2+1 cycles), save FF by using the previous pipeline
    signal_pipeline #(
        .WIDTH(2),
        .DEPTH(2)
    ) pipeline_M_invert_out (
        .clk(clk),
        .rst(rst),
        .clk_en(clk_en),
        .i_signal({M1_needs_invert_pipelined_adder, M0_needs_invert_pipelined_adder}),
        .o_signal({M1_needs_invert_pipelined_out, M0_needs_invert_pipelined_out})
    );

    // Register the (potentially intervened) outputs
    always_ff @(posedge clk) begin
        if (rst) begin
            o_out0 <= '0;
            o_out1 <= '0;
        end else if (clk_en) begin
            // If the multiply needs to invert, invert the output to finish the 2s complement computation

            // M0 stored in 0-15, M1 stored in 17-32
            if (M0_needs_invert_pipelined_out) begin
                o_out0 <= ~DSP_P[15:0]; // Invert the output
            end else begin
                o_out0 <= DSP_P[15:0]; // Keep the output the same
            end
            
            if (M1_needs_invert_pipelined_out) begin
                o_out1 <= ~DSP_P[32:17]; // Invert the output
            end else begin
                o_out1 <= DSP_P[32:17]; // Keep the output the same
            end
        end
    end

    // Pipeline o_valid to align with the DSP48E1 output (5 cycles)
    signal_pipeline #(
        .WIDTH(1),
        .DEPTH(6)
    ) pipeline_o_valid (
        .clk(clk),
        .rst(rst),
        .clk_en(clk_en),
        .i_signal(i_valid),
        .o_signal(o_valid)
    );
    
    // DSP48E1 instantiation
    /*(* LOC = LOCATION *)*/ DSP48E1 #(
            .ADREG(1), // Using A + D pre adder, want to pipeline it
            .ALUMODEREG(0), // ALU mode doesn't change, constants don't need registering
            .ACASCREG(1), // Not really used
            .AREG(1), // A register, easier to use 1 to not have extra FF to offset D and C
            .BCASCREG(1), // Not really used
            .BREG(2), // B register, easier to use 1 to not have extra FF to offset D and C (we use another stage before the negate, so 2 in total)
            .CARRYINREG(0), // Carry in is a constant 0
            .CARRYINSELREG(0), // Carry in select is a constant
            .CREG(1), // C register, cant use X
            .DREG(1), // D register, lined up with A
            .INMODEREG(0), // INMODE doesn't change, constants don't need registering
            .MREG(1), // Using multiply, want to pipeline it
            .OPMODEREG(0), // OPMODE doesn't change, constants don't need registering
            .PREG(1), // P register, want to pipeline it
            .A_INPUT("DIRECT"), // No casascade, so direct input
            .B_INPUT("DIRECT"), // No casascade, so direct input
            .USE_DPORT("TRUE"), // Using D port for pre adder
            .USE_MULT("MULTIPLY"), // Using multiply
            .USE_SIMD("ONE48"), // Can't use official SIMD, so use ONE48
            .AUTORESET_PATDET("NO_RESET"), // No pattern detection, so no reset
            .MASK(48'h3FFFFFFFFFFF), // Default mask, not used
            .PATTERN(48'h000000000000), // Default pattern, not used
            .SEL_MASK("MASK"), // Not using mask, so use MASK
            .SEL_PATTERN("PATTERN"), // Not using pattern, so use PATTERN
            .USE_PATTERN_DETECT("NO_PATDET")) // Not using pattern detection, so no pattern detect
        inst(
            .A(DSP_A),
            .B(DSP_B),
            .C(DSP_C),
            .D(DSP_D),
            .P(DSP_P),
            
            .OPMODE(7'b0110101), // TBD
            .ALUMODE(4'b0000),   // Keep as C + M for now
            .INMODE(5'b00101),   // Use B2*(D + A1) for now, might be able to use B2*(D - A1) to save on inverting A
            // Might change to B1?
            
            .CLK(clk),
            
            .CARRYIN(1'b0),
            .CARRYINSEL(3'b000),
            
            .CEA1(clk_en), 
            .CEA2(clk_en),
            .CEAD(clk_en),
            .CEALUMODE(1'b0),
            .CEB1(clk_en),
            .CEB2(clk_en),
            .CEC(clk_en),
            .CECARRYIN(1'b0),
            .CECTRL(1'b0),
            .CED(clk_en),
            .CEINMODE(1'b0),
            .CEM(clk_en),
            .CEP(clk_en),
            
            .RSTA(rst),
            .RSTALLCARRYIN(1'b0),
            .RSTALUMODE(1'b0),
            .RSTB(rst),
            .RSTC(rst),
            .RSTCTRL(1'b0),
            .RSTD(rst),
            .RSTINMODE(1'b0),
            .RSTM(rst),
            .RSTP(rst),
            
            .ACIN(30'b0),
            .BCIN(18'b0),
            .CARRYCASCIN(1'b0),
            .MULTSIGNIN(1'b0),
            .PCIN(48'b0)
        );

endmodule
