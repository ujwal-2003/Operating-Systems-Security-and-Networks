# Lab 6: Function, Process Creation, Execution and Synchronization

## Module

ST5003CMD Operating Systems, Security, And Networks

## Lab Overview

This lab explores the life of a process in Linux: creation, execution, synchronization and termination. One parent process creates three child processes that each perform a calculation, then waits for all of them to finish.

## Tasks

- Task 1: Multiprocessing and Parallel Execution
- Student Observation Question: Output Reordering (answered in the report)

## Source Files

- process_approach.c

## Main Concepts

- Process creation with fork()
- Memory isolation between processes
- CPU scheduling and output order
- Synchronization with wait()
- Process termination and zombie prevention

## Compilation

Run these commands from the `codes` folder.

```bash
gcc process_approach.c -o process_approach
./process_approach
```

## Sample Output

The order of the child lines can change between runs. The parent's final message is printed last.

```
[Parent process] forking children to perform parallel calculations...

[child process 2] math: 50 + 25 = 75
[child process 3] math: 100 + 200 = 300
[child process 1] math: 10 + 5 = 15

[parent process] all children finishes their work.Existing.
```
