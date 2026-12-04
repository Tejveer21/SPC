/*
Question 22: Armstrong Numbers in a Range
Write a C program to print all Armstrong numbers within a given range [start, end].
*/

#include <stdio.h>

int main() {
    int start, end, num, temp, rem, digits, sum, i, p;

    printf("Enter start and end of range: ");
    scanf("%d %d", &start, &end);

    printf("Armstrong numbers between %d and %d are:\n", start, end);

    for (num = start; num <= end; num++) {
        temp = num;
        digits = 0;

        while (temp > 0) {
            digits++;
            temp = temp / 10;
        }

        temp = num;
        sum = 0;

        while (temp > 0) {
            rem = temp % 10;
            p = 1;
            for (i = 1; i <= digits; i++) {
                p = p * rem;
            }
            sum = sum + p;
            temp = temp / 10;
        }

        if (sum == num && num != 0) {
            printf("%d ", num);
        }
    }
    printf("\n");

    return 0;
}
