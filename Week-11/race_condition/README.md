# Thread Creation and Race Conditions

## Module

ST5003CMD Operating Systems, Security, And Networks

## Lab Overview

This lab explores race conditions, which happen when threads use shared data without protection and the result depends on the order in which they run. Both programs deliberately use no mutexes or other synchronization.

## Tasks

- Question 1: Bank Account Race Condition
- Question 2: Shared Log Buffer Corruption
- Discussion: fork() and threads, and non-atomic updates (answered in the report)

## Source Files

- q1.c
- q2.c

## Main Concepts

- Thread creation and joining
- Shared memory between threads
- Race conditions and lost updates
- Non-atomic read, modify and write
- Differences between threads and processes

## Compilation

Run these commands from the `codes` folder.

```bash
gcc -O0 -Wall -pthread q1.c -o q1
gcc -O0 -Wall -pthread q2.c -o q2
```

## Running

```bash
./q1
./q2
```

## Results

In 200 runs of each program on one processor core, the output was correct: a final balance of 1000 and 15 log entries. This does not make the programs safe. Different hardware or timing can cause updates to be lost.
