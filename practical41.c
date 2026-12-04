/*
Question 34: Armstrong Number Check
Write a C program to check whether a given number is an Armstrong number or not.
*/

#include <stdio.h>

int main() {
    int num, temp, rem, digits = 0, sum = 0, i, p;

    printf("Enter a number: ");
    scanf("%d", &num);

    temp = num;
    while (temp > 0) {
        digits++;
        temp = temp / 10;
    }

    temp = num;
    while (temp > 0) {
        rem = temp % 10;
        p = 1;
        for (i = 1; i <= digits; i++) {
            p = p * rem;
        }
        sum = sum + p;
        temp = temp / 10;
    }

    if (sum == num) {
        printf("%d is an Armstrong Number.\n", num);
    } else {
        printf("%d is not an Armstrong Number.\n", num);
    }

    return 0;
}
