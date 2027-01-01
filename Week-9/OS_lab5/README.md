# Lab 5: Classification of C Functions by Arguments and Return Values

## Module

ST5003CMD Operating Systems, Security, And Networks

## Lab Overview

This lab explores the four types of C functions, based on whether they take arguments and whether they return a value. It shows how data passes into and out of a function.

## Tasks

- Type 1: Without Arguments and Without a Return Value
- Type 2: Without Arguments but With a Return Value
- Type 3: With Arguments and No Return Value
- Type 4: With Arguments and With a Return Value

## Source Files

- test1.c
- test2.c
- test3.c
- test4.c

## Main Concepts

- Function declaration and calling
- Arguments and pass by value
- Return types, including void
- Writing reusable, modular programs

## Compilation

Run these commands from the `codes` folder.

```bash
gcc test1.c -o test1
gcc test2.c -o test2
gcc test3.c -o test3
gcc test4.c -o test4
```

## Expected Output

```
./test1    No arguments and no return!
./test2    got: 42
./test3    sum is : 8
./test4    result: 8
```
