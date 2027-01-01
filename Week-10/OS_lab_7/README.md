# Lab 7: OS Process Table Using C Structures

## Module

ST5003CMD Operating Systems, Security, And Networks

## Lab Overview

This lab explores how an operating system keeps track of processes using a Process Control Block (PCB). A C `struct` represents a simple PCB, and an array of three PCBs acts as a small process table.

## Tasks

- Task 1: Create a Process Table Using C Structures
- Discussion Questions: Memory Padding, Context Switching, Process State Transitions and Process Table Architecture (answered in the report)

## Source Files

- pcb_table.c

## Main Concepts

- Process Control Block (PCB)
- Process states: Running (X), Ready (R) and Waiting (W)
- Program counter and saved CPU registers
- Arrays of structures
- Memory alignment and padding
- Context switching

## Compilation

Run these commands from the `codes` folder.

```bash
gcc pcb_table.c -o pcb_table
./pcb_table
```

## Sample Output

```
--- OS Kernel Process Table ---
PID | State | Program Counter | Burst
-------------------------------------
101 |   X   |      0x4000     | 50
102 |   R   |      0x5000     | 30
103 |   W   |      0x6000     | 80
```
