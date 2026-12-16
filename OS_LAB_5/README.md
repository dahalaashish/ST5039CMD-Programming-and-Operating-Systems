# Lab 5: Classification of C Functions

## 1. Introduction
A function is a block of reusable code designed to perform a specific task. It can accept input (arguments), process data, and return a value to the calling function.C functions are classified into four types based on whether they accept arguments and return values.

## 2. Objectives
- Understand the four types of C functions.
- Learn argument passing and return values.
- Implement each function type using C.

## 3. Programs

| No. | Filename | Classification |
|---|---|---|
| 1 | `01_no_arguments_no_return.c` | No arguments, no return |
| 2 | `02_no_arguments_with_return.c` | No arguments, with return |
| 3 | `03_with_arguments_no_return.c` | With arguments, no return |
| 4 | `04_with_arguments_with_return.c` | With arguments, with return |

## 4. Compilation and Execution

Compile and run each program using GCC.

```bash
gcc filename.c -o output
./output
```

## 5. Observations
- `void` as a return type means no value is returned.
- `void` in the parameter list means no arguments are accepted.
- `return` sends a value back to the calling function.
- Arguments allow functions to receive input from the caller.

## 6. Conclusion
This lab demonstrates the four types of C functions and their use in passing arguments and returning values, forming the foundation of modular and reusable programming.
