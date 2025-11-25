#include "Vcounter.h"
#include "verilated.h"
#include "verilated_vcd_c.h"

int main(int argc, char **argv, char **env){
    int i;
    int clk;

    Verilated::commandArgs(argc, argv);
    // init top verilog instance
    Vcounter* top = new Vcounter;
    // init trace dump
    Verilated::traceEverOn(true);
    VerilatedVcdC* tfp = new VerilatedVcdC;
    top->trace (tfp, 99);
    tfp ->open ("counter.vcd");

    // initialize simulation inputs
    top->clk = 1;
    top->rst = 0;
    top->en = 0;
    
    int prev = 0;
    // run simulation for many clock cycles
    for (i=0; i<300; i++) {

        // dump variables into VCD file and toggle clock
        for (clk=0; clk<2; clk++) {
            tfp->dump (2*i+clk);    // unit is in ps!!
            top->clk = !top->clk;
            top->eval ();
        }

        if(top->count == 9){
            top->en = (prev >= 2);
            prev++;
        }
        else{
            top->en = 1;
        }
        if (Verilated::gotFinish())  exit(0);
    }
    tfp->close();
    exit(0);
}
