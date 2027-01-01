# Lab 3: Process Management and OS Interaction

## Module

ST5003CMD Operating Systems, Security, And Networks

## Lab Overview

This lab explores how C programs interact with the Linux operating system. It covers process execution, process identification, exit status, standard input/output, and conditional program termination.

## Tasks

- Task 1: The Long-Running Process
- Task 2: Process Identity (PID and PPID)
- Task 3: Exit Codes and OS Feedback
- Task 4: Standard I/O Streams
- Task 5: Conditional Execution and Termination

## Source Files

- task1.c
- task2.c
- task3.c
- task4.c
- task5.c

## Main Concepts

- Process execution and monitoring
- PID and PPID
- Exit codes and OS feedback
- Standard input and output
- Conditional execution and termination

## Compilation

Run these commands from the `codes` folder.

```bash
gcc task1.c -o task1
gcc task2.c -o task2
gcc task3.c -o task3
gcc task4.c -o task4
gcc task5.c -o task5
```

## Running and Verification

```bash
# Task 1: runs for 30 seconds
./task1
ps aux | grep task1          # in a second terminal

# Task 2: replace <PID> with the number the program prints
./task2 &
ps -p <PID> -o pid,ppid,cmd

# Task 3: positive number gives 0, otherwise 1
./task3
echo $?

# Task 4
./task4

# Task 5: 1 continues (exit 0), 0 exits (exit 1)
./task5
echo $?
```
