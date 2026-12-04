/*
Question 42: ATM PIN Verification Using do-while
Write a C program to verify an ATM PIN using a do-while loop (allow up to 3 attempts).
*/

#include <stdio.h>

int main() {
    int correctPin = 1234, enteredPin, attempts = 0;

    do {
        printf("Enter ATM PIN: ");
        scanf("%d", &enteredPin);
        attempts++;

        if (enteredPin == correctPin) {
            printf("PIN Verified. Access Granted!\n");
            break;
        } else {
            printf("Incorrect PIN. Attempts left: %d\n", 3 - attempts);
        }
    } while (attempts < 3);

    if (enteredPin != correctPin) {
        printf("Card Blocked due to 3 wrong attempts.\n");
    }

    return 0;
}
