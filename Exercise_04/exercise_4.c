/*
 * Exercise 04: Text Processing Toolkit
 * Student Name: _______________________
 * Student Number: _____________________
 */

#include <stdio.h>

// TODO: Add function prototypes

int stringLength(char str[]) {
    // TODO: Count characters without using strlen()
}

int countVowels(char str[]) {
    // TODO: Count vowels (a, e, i, o, u) - case insensitive
}

int countWords(char str[]) {
    // TODO: Count space-separated words
}

void toUpperCase(char str[]) {
    // TODO: Convert to uppercase without toupper()
    // Hint: if (ch >= 'a' && ch <= 'z') ch = ch - 32;
}

int isPalindrome(char str[]) {
    // TODO: Check if reads same forwards and backwards
    // Ignore spaces and case
}

void reverseString(char str[]) {
    // TODO: Reverse string in place
    // Hint: Swap first with last, second with second-last, etc.
}

int main() {
    char text[] = "Hello World from Stellenbosch";
    char copy[100];

    printf("=== TEXT PROCESSING TOOLKIT ===\n\n");

    printf("Original: %s\n", text);
    printf("Length: %d\n", stringLength(text));
    printf("Vowels: %d\n", countWords(text));

    // TODO: Add more test calls here

    return 0;
}
