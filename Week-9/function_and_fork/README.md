# Functions and Process Creation in C

## Module

ST5003CMD Operating Systems, Security, And Networks

## Lab Overview

This lab compares function calls with process creation in C. A function call moves control to another block of code and returns within one process, while `fork()` creates a second process with its own memory.

## Tasks

- Task 1: Process Creation Using fork()
- Task 2: Function Without Arguments and Return Value
- Task 3: Functions With Arguments and Return Values
- Task 4: Two fork() Calls and the Process Tree
- Task 5: Parent and Child Variables

## Source Files

- fork.c
- function.c
- calc.c
- twofork.c
- parent_child.c

## Main Concepts

- Process creation with fork()
- PID and PPID
- Function calls, arguments and return values
- Separate address spaces and copy-on-write
- Synchronization with wait()

## Compilation

Run these commands from the `function_and_fork` folder.

```bash
gcc fork.c -o fork
gcc function.c -o function
gcc calc.c -o calc
gcc twofork.c -o twofork
gcc parent_child.c -o parent_child
```

## Running

```bash
./fork            # "After fork" prints twice, with different PIDs
./function        # prints the message twice
./calc            # sum is 25, difference is 5
./twofork         # 4 processes print their PID and parent PID
./parent_child    # child prints 200, parent prints 100
```
