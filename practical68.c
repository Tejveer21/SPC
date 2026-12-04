/*
Question 58: Reverse a 4 digit number
Write a C program to reverse a 4-digit number.
*/

#include <stdio.h>

int main() {
    int num, rev = 0, rem;

    printf("Enter a 4-digit number: ");
    scanf("%d", &num);

    while (num > 0) {
        rem = num % 10;
        rev = rev * 10 + rem;
        num = num / 10;
    }

    printf("Reversed number = %d\n", rev);

    return 0;
}
