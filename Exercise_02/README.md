# Exercise 02: Student Grade Analyzer

## Overview
Build a grade management system using multiple functions working together.

## Requirements

Implement these functions:

1. `double calculateAverage(int t1, int t2, int t3)` - Calculate average of 3 test scores
2. `char determineGrade(double average)` - Return letter grade (A: 75+, B: 70-74, C: 60-69, D: 50-59, F: <50)
3. `int isPassing(double average)` - Return 1 if average >= 50, else 0
4. `double calculateGPA(char grade)` - Convert letter to GPA (A=4.0, B=3.0, C=2.0, D=1.0, F=0.0)
5. `void printReport(char name[], int t1, int t2, int t3)` - Print formatted report using above functions

## Expected Output
```
Student: Thabo Mbeki
Test 1: 85%
Test 2: 78%
Test 3: 92%
Average: 85.00%
Grade: A
GPA: 4.0
Status: PASSING
```
