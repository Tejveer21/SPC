/*
Question 41: Sum of Even and Odd Numbers from 1 to N
Write a C program to calculate and print the sum of even numbers and the sum of odd numbers from 1 to N.
*/

#include <stdio.h>

int main() {
    int n, i, evenSum = 0, oddSum = 0;

    printf("Enter N: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        if (i % 2 == 0) {
            evenSum = evenSum + i;
        } else {
            oddSum = oddSum + i;
        }
    }

    printf("Sum of Even numbers = %d\n", evenSum);
    printf("Sum of Odd numbers = %d\n", oddSum);

    return 0;
}
