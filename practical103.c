/*
Question 21: Strong Number Check
Write a C program to check whether a given number is a Strong Number or not.
(A Strong Number is a number whose sum of the factorial of its digits is equal to the number itself, e.g., 145 = 1! + 4! + 5!)
*/

#include <stdio.h>

int main() {
    int num, temp, rem, sum = 0, i, fact;

    printf("Enter a number: ");
    scanf("%d", &num);

    temp = num;

    while (temp > 0) {
        rem = temp % 10;
        fact = 1;
        for (i = 1; i <= rem; i++) {
            fact = fact * i;
        }
        sum = sum + fact;
        temp = temp / 10;
    }

    if (sum == num) {
        printf("%d is a Strong Number.\n", num);
    } else {
        printf("%d is not a Strong Number.\n", num);
    }

    return 0;
}
