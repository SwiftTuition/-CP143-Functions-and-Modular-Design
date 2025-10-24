# Exercise 03: Number Game Suite

## Overview
Create multiple number-based games using functions and random numbers.

## Requirements

Implement these functions:

1. `int rollDie()` - Return random number 1-6
2. `int generateRandomInRange(int min, int max)` - Return random number in range
3. `void playGuessingGame()` - Number guessing game (1-100, 10 attempts)
4. `void simulateDiceRolls(int rolls)` - Roll die N times, show statistics
5. `int isPrime(int n)` - Return 1 if prime, 0 otherwise

## Game Rules (Guessing Game)
- Computer picks random number 1-100
- Player gets 10 attempts
- Show "Too high" or "Too low" feedback
- Display win/loss message

Remember to seed with `srand(time(NULL))`!
