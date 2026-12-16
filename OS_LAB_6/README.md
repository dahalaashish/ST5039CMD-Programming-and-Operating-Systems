# OS Lab: Function, Process Creation, Execution and Synchronization

## 1. Introduction
This lab explores process creation, parallel execution, memory isolation, and synchronization using the `fork()` and `wait()` system calls in C.

## 2. Objectives
- Understand process creation using `fork()`.
- Observe parallel execution of child processes.
- Understand process isolation.
- Learn synchronization using `wait()`.

## 3. Program

**Filename:** `process_approach.c`

The program creates three child processes using `fork()`. Each child performs a different addition operation, while the parent waits for all three children to finish.

| Process | Calculation | Result |
|---|---|---|
| Child 1 | 10 + 5 | 15 |
| Child 2 | 50 + 25 | 75 |
| Child 3 | 100 + 200 | 300 |

## 4. Compilation and Execution

Compile the program using GCC:

```bash
gcc process_approach.c -o process
```

Execute it:

```bash
./process
```

## 5. Student Observation

**Q. Does the completion output of Child 1, Child 2, and Child 3 always print in strict numerical order? Explain how the OS CPU Scheduler handles parallel processes asynchronously.**

**Answer:**

No, the child processes do not always print in strict numerical order. After `fork()`, the Operating System scheduler independently determines when each child process gets CPU time.

Since the processes execute asynchronously, their outputs may appear in different orders depending on CPU scheduling and process execution time.

The parent process uses three `wait(NULL)` calls to ensure that all three child processes finish before printing the final completion message.

## 6. Observations
- `fork()` creates a new child process.
- Each child process executes independently.
- Child processes have separate address spaces.
- The execution order of child processes is not guaranteed.
- `wait(NULL)` makes the parent wait for child process termination.

## 7. Conclusion
This lab demonstrates process creation, parallel execution, memory isolation, and synchronization in C. By using `fork()` and `wait()`, we understand how an Operating System manages multiple processes and coordinates their execution.
