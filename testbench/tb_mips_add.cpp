#include "Vmips_single_cycle.h"
#include "verilated.h"
#include "verilated_vcd_c.h"
#include <iostream>

int main(int argc, char** argv) {
    Verilated::commandArgs(argc, argv);
    
    Vmips_single_cycle* top = new Vmips_single_cycle;
    VerilatedVcdC* vcd = new VerilatedVcdC;
    
    Verilated::traceEverOn(true);
    top->trace(vcd, 99);
    vcd->open("add_test.vcd");
    
    top->clk = 0;
    top->reset = 1;
    
    std::cout << "Testing ADD instructions..." << std::endl;
    
    for (int i = 0; i < 100; i++) {
        top->clk = !top->clk;
        if (i > 10) top->reset = 0;
        top->eval();
        vcd->dump(i);
    }
    
    std::cout << "Simulation complete. Check add_test.vcd" << std::endl;
    std::cout << "Look for:" << std::endl;
    std::cout << "- PC incrementing: 0->4->8->12" << std::endl;
    std::cout << "- 3 ADD instructions executing" << std::endl;
    
    vcd->close();
    delete top;
    delete vcd;
    return 0;
}