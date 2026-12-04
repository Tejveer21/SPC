/*
Question 10 (CAT 2 Practice): Opposite Signs and XOR Swap
Write a C program to check whether two given integers have opposite signs using bitwise XOR, and swap them using XOR.
*/

#include <stdio.h>

int main() {
    int a, b;

    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);

    if ((a ^ b) < 0) {
        printf("The numbers have opposite signs.\n");
    } else {
        printf("The numbers have the same sign.\n");
    }

    a = a ^ b;
    b = a ^ b;
    a = a ^ b;

    printf("After XOR swap: a = %d, b = %d\n", a, b);

    return 0;
}
