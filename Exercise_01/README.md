# Exercise 01: Math Utility Library

## Overview
Create a comprehensive mathematical utility library with various useful functions.

## Learning Objectives
- Practice writing functions with different return types
- Understand function parameters and return values
- Build reusable code modules
- Use proper function prototypes

## Requirements

Implement the following functions in `exercise_1.c`:

### Function 1: `int isEven(int n)`
Returns 1 if n is even, 0 if odd.

### Function 2: `int absoluteValue(int x)`
Returns the absolute value of x.

### Function 3: `int maximum(int a, int b, int c)`
Returns the largest of three integers.

### Function 4: `int power(int base, int exponent)`
Calculates base^exponent (without using pow()).

### Function 5: `double average(int a, int b, int c)`
Returns the average of three numbers as a double.

### Function 6: `int sumRange(int start, int end)`
Returns the sum of all numbers from start to end (inclusive).

## Test Cases

Your program should produce output similar to:
```
Testing isEven:
  isEven(4) = 1
  isEven(7) = 0

Testing absoluteValue:
  absoluteValue(-15) = 15
  absoluteValue(23) = 23

Testing maximum:
  maximum(5, 12, 8) = 12
  maximum(15, 15, 10) = 15

Testing power:
  power(2, 5) = 32
  power(3, 3) = 27

Testing average:
  average(10, 20, 30) = 20.00

Testing sumRange:
  sumRange(1, 10) = 55
  sumRange(5, 8) = 26
```

## Hints
- For `power()`, use a loop to multiply base by itself exponent times
- For `sumRange()`, use a loop to accumulate the sum
- Remember to use proper data types (int vs double)

## Compilation
```bash
gcc exercise_1.c -o exercise_1
./exercise_1
```
