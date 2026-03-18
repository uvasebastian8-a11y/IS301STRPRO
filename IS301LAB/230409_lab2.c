/*
Full Name: Sebastian Uva Jr.
Student ID: (230409)
Date: (3/19/2026)
*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Function Prototypes
int getGuess();
int checkGuess(int guess, int number);
void printHint(int result);
void printSuccess();
void printFailure(int number);

int main() {
    srand(time(0));

    int randomNumber = rand() % 20 + 1;
    int guess, result;
    int i;

    printf("I am thinking of a number between 1 and 20.\n");
    printf("Can you guess what it is? ");

    // Loop for 5 attempts
    for(i = 1; i <= 5; i++) {

        guess = getGuess();
        result = checkGuess(guess, randomNumber);

        if(result == 0) {
            printSuccess();
            return 0;
        } else {
            printHint(result);
        }
    }

    printFailure(randomNumber);
    return 0;
}

// Get user guess
int getGuess() {
    int guess;
    scanf("%d", &guess);

    while(guess < 1 || guess > 20) {
        printf("Invalid input! Enter number (1-20): ");
        scanf("%d", &guess);
    }

    return guess;
}

// Check guess
int checkGuess(int guess, int number) {
    if(guess == number)
        return 0;
    else if(guess < number)
        return -1;
    else
        return 1;
}

// Print hint
void printHint(int result) {
    if(result == -1)
        printf("Your guess is low. Try again: ");
    else
        printf("Your guess is high. Try again: ");
}

// Success message
void printSuccess() {
    printf("Congratulations! You did it.\n");
}

// Failure message
void printFailure(int number) {
    printf("Sorry. The number was %d.\n", number);
    printf("You should have gotten it by now.\n");
    printf("Better luck next time.\n");
}