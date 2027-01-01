# Week 10: Arrays and Strings in C

## Module

ST5003CMD Operating Systems, Security, And Networks

## Lab Overview

This lab explores how arrays and strings are stored in memory in C. It covers one-dimensional and two-dimensional arrays, the link between arrays and pointers, and the null character that ends a string.

## Tasks

- Task 1: One-Dimensional Array
- Task 2: Pointers with a One-Dimensional Array
- Task 3: Two-Dimensional Array
- Task 4: Character Arrays and Strings
- Task 5: Array of Strings

## Source Files

- 1_D_array.c
- array_pointer.c
- 2_D_array.c
- string_concept_1.c
- string_concept_2.c

## Main Concepts

- Contiguous memory and indexing from 0
- Array-to-pointer decay and pointer arithmetic
- Rows and columns in 2D arrays
- Null-terminated strings
- Buffer overflow

## Compilation

Run these commands from the `codes` folder.

```bash
gcc 1_D_array.c -o 1_D_array
gcc array_pointer.c -o array_pointer
gcc 2_D_array.c -o 2_D_array
gcc string_concept_1.c -o string_concept_1
gcc string_concept_2.c -o string_concept_2
```

## Running

```bash
./1_D_array           # changes the 1st element to 99, reads the 3rd (30)
./array_pointer       # arr and &arr[0] show the same address
./2_D_array           # reads 55, then changes an element to 99
./string_concept_1    # prints "Man" twice
./string_concept_2    # prints Cat, Computer and the letter p
```
