
// ------------- ALU: ADD ONLY ----------------------
module alu (
    input  logic [31:0] A, B,
    output logic [31:0] result
);
    assign result = A + B;
endmodule
