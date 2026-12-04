/*
Question 60: Print Numbers from N to 1
Write a C program to print all natural numbers in reverse from N to 1.
*/

#include <stdio.h>

int main() {
    int n, i;

    printf("Enter N: ");
    scanf("%d", &n);

    for (i = n; i >= 1; i--) {
        printf("%d ", i);
    }
    printf("\n");

    return 0;
}
