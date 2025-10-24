/*
 * Exercise 02: Student Grade Analyzer
 * Student Name: _______________________
 * Student Number: _____________________
 */

#include <stdio.h>

// TODO: Add function prototypes here

double calculateAverage(int t1, int t2, int t3) {
    // TODO: Implement
}

char determineGrade(double average) {
    // TODO: Implement
    // A: 75+, B: 70-74, C: 60-69, D: 50-59, F: <50
}

int isPassing(double average) {
    // TODO: Implement
}

double calculateGPA(char grade) {
    // TODO: Implement using switch statement
    // A=4.0, B=3.0, C=2.0, D=1.0, F=0.0
}

void printReport(char name[], int t1, int t2, int t3) {
    // TODO: Implement
    // Call other functions and format output nicely
}

int main() {
    // Test with three students
    printReport("Thabo Mbeki", 85, 78, 92);
    printReport("Sarah van der Merwe", 68, 72, 65);
    printReport("Zanele Dlamini", 45, 52, 48);

    return 0;
}
