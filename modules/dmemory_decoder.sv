// dmemory_decoder.sv - Optimized D Memory Module
module dmemory_decoder (
    input  logic        clk,
    input  logic [31:0] address,      // R_rb_Data + offset_ext
    input  logic [31:0] data_input,   // R_ra_Data
    input  logic        write_enable, // Added for control
    output logic [31:0] data_output   // Data from selected D register
);

    // 4K x 32-bit memory (inferred block RAM or register array)
    logic [31:0] D [0:4095];

    // Use lower 12 bits as address (for 4K locations)
    wire [11:0] reg_select = address[11:0];

    // Write on clock edge if enabled
    always_ff @(posedge clk) begin
        if (write_enable)
            D[reg_select] <= data_input;
    end

    // Continuous read (asynchronous)
    assign data_output = D[reg_select];

endmodule
