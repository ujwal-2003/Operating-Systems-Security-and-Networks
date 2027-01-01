# Thread Synchronization and Shared Memory Hazards

## Module

ST5003CMD Operating Systems, Security, And Networks

## Lab Overview

This lab explores how to control threads that share resources. A mutex protects a shared bank balance, and a semaphore limits how many threads can use a database connection pool at once.

## Tasks

- Question 1: Securing the Bank Account with a Mutex
- Question 2: Connection Pool with a Semaphore
- Discussion Questions: Deadlock, Parallelism, and Mutex vs Semaphore (answered in the report)

## Source Files

- question_1.c
- question_2.c

## Main Concepts

- Critical sections and race conditions
- Mutual exclusion with pthread_mutex_t
- Counting semaphores with sem_t
- Blocked threads and deadlock
- Effect of locking on parallelism

## Compilation

Run these commands from the `codes` folder.

```bash
gcc question_1.c -o question_1 -pthread
gcc question_2.c -o question_2 -pthread
```

## Running

```bash
./question_1    # Final Balance: 1000
./question_2    # at most 3 of the 5 threads are connected at once
```
