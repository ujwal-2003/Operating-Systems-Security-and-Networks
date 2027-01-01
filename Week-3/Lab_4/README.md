# Lab 4: Data Types and OS Memory Management

## Module

ST5003CMD Operating Systems, Security, And Networks

## Lab Overview

This lab explores how much memory C data types use and where variables are stored in a process. It covers `sizeof()`, memory segments, memory addresses, and dynamic memory allocation.

## Tasks

- Task 1: Data Type Size Exploration
- Task 2: Memory Segment Address Mapping
- Knowledge Check Questions (answered in the report)

## Source Files

- task1.c
- task2.c

## Main Concepts

- Data types and their sizes
- Text, Data, BSS, Heap and Stack segments
- Virtual addresses and process memory layout
- Dynamic memory allocation with malloc() and free()

## Compilation

Run these commands from the `Codes` folder.

```bash
gcc task1.c -o task1
gcc task2.c -o task2
```

## Running

```bash
./task1     # prints the size of each data type
./task2     # prints the address of a variable in each segment
```
