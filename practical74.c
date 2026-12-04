/*
Question 18 (CAT 2 Practice): Check Power of Two
Write a C program to check whether a given positive integer is a power of two using bitwise operators.
*/

#include <stdio.h>

int main() {
    int num;

    printf("Enter a positive integer: ");
    scanf("%d", &num);

    if (num > 0 && (num & (num - 1)) == 0) {
        printf("%d is a Power of Two.\n", num);
    } else {
        printf("%d is not a Power of Two.\n", num);
    }

    return 0;
}
