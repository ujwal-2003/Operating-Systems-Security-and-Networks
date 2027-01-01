# Lab 8: Analysis of POSIX Threads

## Module

ST5003CMD Operating Systems, Security, And Networks

## Lab Overview

This lab explores multithreading in C with the POSIX threads (pthreads) library. It covers thread creation, synchronization by joining, concurrent execution, argument passing, and sequential versus parallel execution.

## Tasks

- Scenario 1: Creation Without Synchronization
- Scenario 2: Waiting for the Worker
- Scenario 3: Interleaved Loops
- Scenario 4: Passing a Pointer to a Thread
- Scenario 5: Sequential Execution
- Scenario 6: Parallel Execution

## Source Files

- scenario1.c
- scenario2.c
- scenario3.c
- scenario4.c
- scenario5.c
- scenario6.c

## Main Concepts

- Thread creation with pthread_create()
- Synchronization with pthread_join()
- Concurrency and parallelism
- Thread scheduling and output order
- Passing arguments through pointers

## Compilation

Run these commands from the `codes` folder.

```bash
gcc scenario1.c -o scenario1 -pthread
gcc scenario2.c -o scenario2 -pthread
gcc scenario3.c -o scenario3 -pthread
gcc scenario4.c -o scenario4 -pthread
gcc scenario5.c -o scenario5 -pthread
gcc scenario6.c -o scenario6 -pthread
```

## Running

```bash
./scenario1     # the thread message may be missing
./scenario2
./scenario3
./scenario4
time ./scenario5
time ./scenario6     # compare with scenario5
```
