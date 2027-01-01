# Lab 2: Compilation of C Programs

## Module

ST5003CMD Operating Systems, Security, And Networks

## Lab Overview

This lab explores how C programs are written, compiled and executed on Linux using GCC. It covers program structure, the four stages of compilation, user input and output, and exit status.

## Tasks

- Task 1: Return 0 and Verify the Exit Status
- Task 2: Return 1 and Observe a Different Exit Status
- Task 3: User Input and Output
- Task 4: The Four Stages of Compilation
- Task 5: Returning a Custom Exit Value (50)

## Source Files

- hello.c
- input.c
- input2.c
- test.c

## Main Concepts

- Structure of a C program
- Preprocessing, compilation, assembling and linking
- Standard input and output
- Return values and exit status

## Compilation

Run these commands from the `codes` folder.

```bash
# Tasks 1 and 2 (change the return value in hello.c to 1 for Task 2)
gcc hello.c -o hello
./hello
echo $?

# Task 3
gcc input.c -o input

# Task 4
gcc -E input.c -o input.i
gcc -S input.i -o input.s
gcc -c input.s -o input.o
gcc input.o -o input

# Task 5
gcc test.c -o test
./test
echo $?

# Formatted output example
gcc input2.c -o input2
```
