# Task 2: 8-Bit Counter Simulation
This task involved designing, simulating, and verifying an 8-bit synchronous counter using SystemVerilog, Verilator, and C++.

1. SystemVerilog Counter Design (counter.sv)
We created a SystemVerilog module named counter.

The module was parameterized with a WIDTH of 8, making it an 8-bit counter.

It uses three inputs: clk (clock), rst (reset), and en (enable), and one 8-bit output count.

The logic is synchronous and triggers on the positive edge of the clock (posedge clk).

The counter's behavior is defined as:


Reset: If rst is high, the count resets to 0.


Increment: If rst is low and en is high, the count increments by 1.


Decrement: If rst is low and en is low, the count decrements by 1.

2. C++ Testbench (counter_tb.cpp)
A C++ testbench was written to drive the simulation using Verilator.

It initializes the vbuddy library to provide interactive control and real-time visualization.

It enables waveform tracing, instructing Verilator to generate a Value Change Dump (VCD) file named counter.vcd.

A simulation loop was set to run for 300 clock cycles.

Crucially, the counter's en input was mapped to the vbuddy flag (top->en = vbdFlag();), allowing the user to toggle between incrementing and decrementing using the vbuddy interface.

On each cycle, the current count value was sent to the vbuddy plotter and 4-digit hexadecimal display.

3. Simulation and Verification (counter.vcd)
The design was compiled with Verilator, and the testbench was executed.

The simulation produced the counter.vcd waveform file, capturing the state of all signals over time.

The provided waveform trace shows the behavior when the en signal is held high.


As expected, the count output increments by 1 on each rising clock edge.


The trace clearly shows the counter incrementing from b00000000 (0) up to b11111111 (255) , at which point it successfully wraps around back to b00000000 (0) on the next clock cycle, demonstrating correct 8-bit overflow behavior.