`timescale 1 ns / 1 ps

module check_sign_invert_if_negative #(
    parameter WIDTH = 8
)(
    input logic signed [WIDTH-1:0] i_signal,
    output logic [WIDTH-1:0] o_signal,
    output logic signal_is_negative
);
    always_comb begin
        if (i_signal[WIDTH-1]) begin
            o_signal = ~i_signal; // Invert if negative
            signal_is_negative = 1'b1;
        end else begin
            o_signal = i_signal; // Keep the same if positive
            signal_is_negative = 1'b0;
        end
    end
endmodule
