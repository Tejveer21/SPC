/*
Question 19 (CAT 2 Practice): Count Set Bits
Write a C program to count the number of set bits (1s) in the binary representation of a given integer.
*/

#include <stdio.h>

int main() {
    int num, count = 0;

    printf("Enter a positive integer: ");
    scanf("%d", &num);

    while (num > 0) {
        if ((num & 1) == 1) {
            count++;
        }
        num = num >> 1;
    }

    printf("Number of set bits = %d\n", count);

    return 0;
}
