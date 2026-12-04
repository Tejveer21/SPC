/*
Question 54: Digital Root Using do-while Loop
Write a C program to find the digital root of a given number using a do-while loop (repeatedly sum the digits until a single-digit number is obtained).
*/

#include <stdio.h>

int main() {
    int num, sum;

    printf("Enter a number: ");
    scanf("%d", &num);

    do {
        sum = 0;
        while (num > 0) {
            sum = sum + (num % 10);
            num = num / 10;
        }
        num = sum;
    } while (num >= 10);

    printf("Digital Root = %d\n", num);

    return 0;
}
