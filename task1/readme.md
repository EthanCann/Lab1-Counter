 # Task 1: Simulating a basic 8-bit binary counter

 ## Introduction
For this project, we are coding in a language called System Verilog which is a type of HDL (Hardware Description Language). To start the first task, it was neccessary to create a counter.sv file so that the vs code knows which language we are coding in. 

## Counter

Here is the given code for the basic counter system that counts on every clock positive edge provided that enabled is 1 and it also synchronously resets to 0 if reset is asserted:

![Basic Counter Code](work_images/Screenshot%202025-10-16%20124445.png)

This code intially ocntains the interface signals which lay out all of the inputs and outputs beforehand. Then it goes into the always_ff block which contains an if statement to say that the count will reset to 0 if rst=1, otherwise it will increment count by the same value as en (enable) which holds a value of logic 0 or 1.

Important Features:
1. File Name = Module Name
2. "WIDTH" determines number of bits of the counter
3. "always_ff @ (posedge clk)" = clocked circuitry
4. "<=" is a non-blocked assignments (happens at same time) and should always be used in an "always_ff" block
5. "{{WIDTH-1{1'b0}} ,en}" is using a concantation operator {} to form a WIDTH-1 bits of 0s and then a last LSB of value en