### 1. Objective

To create a Process Control Block (PCB) using C structures and store multiple processes in an array to simulate an OS process table.

### 2. Code Explanation
The program defines a struct PCB containing PID, process state, Program Counter, CPU registers, and burst time. An array named process_table stores three processes with different states: Running (X), Ready (R), and Waiting (W). A for loop displays their information using printf().

### 3. Compilation and Execution
Compile and execute the program in a Linux terminal using:

```

gcc pcb.c -o pcb
./pcb

```  

### 4. Expected Result
The program displays an OS Kernel Process Table containing three processes (PID 101, 102, and 103), showing their process states, Program Counter addresses, and burst times.
