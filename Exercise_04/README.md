# Exercise 04: Text Processing Toolkit

## Overview
Create string/character manipulation functions.

## Requirements

Implement:

1. `int stringLength(char str[])` - Count characters (without strlen)
2. `int countVowels(char str[])` - Count vowels (a,e,i,o,u - case insensitive)
3. `int countWords(char str[])` - Count words (space-separated)
4. `void toUpperCase(char str[])` - Convert to uppercase (without toupper)
5. `int isPalindrome(char str[])` - Check if string reads same forwards/backwards
6. `void reverseString(char str[])` - Reverse the string in place

## Test String
Use: "Hello World from Stellenbosch"

## Expected Behavior
```
Original: Hello World from Stellenbosch
Length: 31
Vowels: 9
Words: 4
Uppercase: HELLO WORLD FROM STELLENBOSCH
Palindrome: 0 (not a palindrome)
Reversed: hcsob nelletS morf dlroW olleH
```
