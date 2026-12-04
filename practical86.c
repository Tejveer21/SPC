/*
Question 45: Even or Odd using Bitwise AND
Write a C program to check whether a given number is Even or Odd using the bitwise AND (&) operator.
*/

#include <stdio.h>

int main() {
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    if ((num & 1) == 0) {
        printf("%d is Even.\n", num);
    } else {
        printf("%d is Odd.\n", num);
    }

    return 0;
}
