/*
 * Exercise 01: Math Utility Library
 * Student Name: _______________________
 * Student Number: _____________________
 *
 * Complete the TODO sections below to implement the required functions.
 */

#include <stdio.h>

// Function prototypes
int isEven(int n);
int absoluteValue(int x);
int maximum(int a, int b, int c);
int power(int base, int exponent);
double average(int a, int b, int c);
int sumRange(int start, int end);

// Function implementations

int isEven(int n) {
    // TODO: Return 1 if n is even, 0 if odd
    // Hint: Use the modulus operator %

}

int absoluteValue(int x) {
    // TODO: Return the absolute value of x
    // Hint: If x is negative, return -x, otherwise return x

}

int maximum(int a, int b, int c) {
    // TODO: Return the largest of three integers
    // Hint: Use nested if statements or compare step by step

}

int power(int base, int exponent) {
    // TODO: Calculate base^exponent without using pow()
    // Hint: Use a loop to multiply base by itself exponent times

}

double average(int a, int b, int c) {
    // TODO: Return the average of three numbers as a double
    // Hint: Cast to double when dividing: (a + b + c) / 3.0

}

int sumRange(int start, int end) {
    // TODO: Return the sum of all numbers from start to end (inclusive)
    // Hint: Use a for loop to accumulate the sum

}

// Main function with test cases
int main() {
    printf("===== MATH UTILITY LIBRARY TESTS =====\n\n");

    // Test isEven
    printf("Testing isEven:\n");
    printf("  isEven(4) = %d\n", isEven(4));
    printf("  isEven(7) = %d\n\n", isEven(7));

    // Test absoluteValue
    printf("Testing absoluteValue:\n");
    printf("  absoluteValue(-15) = %d\n", absoluteValue(-15));
    printf("  absoluteValue(23) = %d\n\n", absoluteValue(23));

    // Test maximum
    printf("Testing maximum:\n");
    printf("  maximum(5, 12, 8) = %d\n", maximum(5, 12, 8));
    printf("  maximum(15, 15, 10) = %d\n\n", maximum(15, 15, 10));

    // Test power
    printf("Testing power:\n");
    printf("  power(2, 5) = %d\n", power(2, 5));
    printf("  power(3, 3) = %d\n\n", power(3, 3));

    // Test average
    printf("Testing average:\n");
    printf("  average(10, 20, 30) = %.2f\n\n", average(10, 20, 30));

    // Test sumRange
    printf("Testing sumRange:\n");
    printf("  sumRange(1, 10) = %d\n", sumRange(1, 10));
    printf("  sumRange(5, 8) = %d\n\n", sumRange(5, 8));

    printf("===== ALL TESTS COMPLETE =====\n");

    return 0;
}
