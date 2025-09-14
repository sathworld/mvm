/***************************************************/
/* ECE 327: Digital Hardware Systems - Spring 2025 */
/* Lab 4                                           */
/* MVM Control FSM                                 */
/***************************************************/

`timescale 1 ns / 1 ps

module ctrl # (
    parameter VEC_ADDRW = 8,
    parameter MAT_ADDRW = 9,
    parameter VEC_SIZEW = VEC_ADDRW + 1,
    parameter MAT_SIZEW = MAT_ADDRW + 1
    
)(
    input  clk,
    input  rst,
    input  start,
    input  [VEC_ADDRW-1:0] vec_start_addr,
    input  [VEC_SIZEW-1:0] vec_num_words,
    input  [MAT_ADDRW-1:0] mat_start_addr,
    input  [MAT_SIZEW-1:0] mat_num_rows_per_olane,
    output [VEC_ADDRW-1:0] vec_raddr,
    output [MAT_ADDRW-1:0] mat_raddr,
    output accum_first,
    output accum_last,
    output ovalid,
    output busy
);

/******* Your code starts here *******/

enum {IDLE, COMPUTE_FIRST, COMPUTE, COMPUTE_LAST, COMPUTE_FIRSTLAST} state, next_state;

logic [VEC_SIZEW-1:0] down_counter_vec;
logic [MAT_SIZEW-1:0] down_counter_mat;

logic [VEC_ADDRW-1:0] vec_raddr_reg;
logic [MAT_ADDRW-1:0] mat_raddr_reg;

logic start_reg;

always_ff @(posedge clk) begin
    if (rst) begin
        state <= IDLE;
        down_counter_vec <= '0;
        down_counter_mat <= '0;
        vec_raddr_reg <= '0;
        mat_raddr_reg <= '0;
        start_reg <= 1'b0;
    end else begin
        state <= next_state;
        start_reg <= start;

        if (start_reg) begin
            mat_raddr_reg <= mat_start_addr;
            vec_raddr_reg <= vec_start_addr;
            down_counter_vec <= vec_num_words;
            down_counter_mat <= mat_num_rows_per_olane;
        end else if (state != IDLE) begin
            vec_raddr_reg <= vec_raddr_reg + 1;
            down_counter_vec <= down_counter_vec - 1;
            mat_raddr_reg <= mat_raddr_reg + 1;
            if (accum_last) begin
                down_counter_vec <= vec_num_words;
                vec_raddr_reg <= vec_start_addr;
                // Finished 1 set of OLANEs
                down_counter_mat <= down_counter_mat - 1;
            end
        end
    end
end

always_comb begin
    case (state)
        IDLE: begin
            next_state = (start_reg) ?  ((vec_num_words == 1) ? COMPUTE_FIRSTLAST : COMPUTE_FIRST) : IDLE;
        end
        COMPUTE_FIRST: begin
            next_state = (down_counter_vec <= 2) ? COMPUTE_LAST : COMPUTE;
        end
        COMPUTE: begin
            next_state = (down_counter_vec <= 2) ? COMPUTE_LAST : COMPUTE;
        end
        COMPUTE_LAST: begin
            next_state = (down_counter_mat <= 1) ? IDLE : COMPUTE_FIRST;
        end
        COMPUTE_FIRSTLAST: begin
            next_state = (down_counter_mat <= 1) ? IDLE : COMPUTE_FIRSTLAST;
        end
        default: begin
            next_state = IDLE;
        end
    endcase
end

assign vec_raddr = vec_raddr_reg;
assign mat_raddr = mat_raddr_reg;
assign accum_first = (state == COMPUTE_FIRST) | (state == COMPUTE_FIRSTLAST);
assign accum_last = (state == COMPUTE_LAST) | (state == COMPUTE_FIRSTLAST);
assign busy = (state != IDLE) | start_reg;
assign ovalid = (state != IDLE);

/******* Your code ends here ********/

endmodule