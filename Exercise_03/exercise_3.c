/*
 * Exercise 03: Number Game Suite
 * Student Name: _______________________
 * Student Number: _____________________
 */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// TODO: Add function prototypes

int rollDie() {
    // TODO: Return random 1-6
}

int generateRandomInRange(int min, int max) {
    // TODO: Return random number between min and max (inclusive)
}

void playGuessingGame() {
    // TODO: Implement guessing game
    // - Generate random 1-100
    // - Give player 10 attempts
    // - Provide "too high/low" feedback
}

void simulateDiceRolls(int rolls) {
    // TODO: Roll die 'rolls' times
    // Count frequency of each number (1-6)
    // Display results with percentages
}

int isPrime(int n) {
    // TODO: Return 1 if prime, 0 otherwise
}

int main() {
    srand(time(NULL));

    printf("=== NUMBER GAME SUITE ===\n\n");

    // Demonstrate dice rolling
    printf("Rolling die 5 times:\n");
    for (int i = 0; i < 5; i++) {
        printf("Roll %d: %d\n", i+1, rollDie());
    }

    // Demonstrate random range
    printf("\n5 random numbers between 50-100:\n");
    for (int i = 0; i < 5; i++) {
        printf("%d ", generateRandomInRange(50, 100));
    }
    printf("\n\n");

    // Simulate dice statistics
    simulateDiceRolls(1000);

    // TODO: Uncomment to play guessing game
    // playGuessingGame();

    return 0;
}
