// alu_with_cmp.sv - Comparator only
module alu_with_cmp (
    input  logic [31:0] A, B,
    output logic        equal,
    output logic        greater_than,
    output logic        less_than
);
    
    // Comparator logic only
    assign equal = (A == B);
    assign greater_than = (A > B);
    assign less_than = (A < B);
    
    // Remove the result output and operation input since we don't need them
endmodule