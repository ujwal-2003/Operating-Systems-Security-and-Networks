# Deadlocks and Concurrency Mitigation

## Module

ST5003CMD Operating Systems, Security, And Networks

## Lab Overview

This lab explores how deadlocks happen and how to prevent them, using concurrent transfers between two bank accounts. One program creates a circular wait, and the other avoids it by locking in a fixed order.

## Tasks

- Question 1: Inducing a Circular Wait Deadlock
- Question 2: Deadlock Mitigation Using Lock Ordering
- Discussion Questions: Timing, Coffman Conditions and Livelock (answered in the report)

## Source Files

- scenario3.c
- scenario4.c

## Main Concepts

- Mutex locks
- The four Coffman conditions for deadlock
- Circular wait
- Global lock ordering
- pthread_mutex_trylock() and livelock

## Compilation

Run these commands from the `codes` folder.

```bash
gcc scenario3.c -o scenario3 -pthread
gcc scenario4.c -o scenario4 -pthread
```

## Running

```bash
./scenario3    # hangs after two lines; press Ctrl + C to stop it
./scenario4    # finishes with A: 1100, B: 900
```
