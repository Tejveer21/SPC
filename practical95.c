/*
Question 17 (CAT 2 Practice): 8-bit Binary using Shift Operators
Write a C program to print the 8-bit binary representation of a given integer using bitwise shift operators.
*/

#include <stdio.h>

int main() {
    int num, i, bit;

    printf("Enter a number (0 to 255): ");
    scanf("%d", &num);

    printf("8-bit binary: ");
    for (i = 7; i >= 0; i--) {
        bit = (num >> i) & 1;
        printf("%d", bit);
    }
    printf("\n");

    return 0;
}
