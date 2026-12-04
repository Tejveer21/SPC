/*
Question 25 (CAT 2 Practice): Set, Clear and Toggle the Kth Bit
Write a C program to set, clear, and toggle the Kth bit (0-indexed) of a given integer.
*/

#include <stdio.h>

int main() {
    int num, k, setBit, clearBit, toggleBit;

    printf("Enter a number and bit position k: ");
    scanf("%d %d", &num, &k);

    setBit = num | (1 << k);
    clearBit = num & ~(1 << k);
    toggleBit = num ^ (1 << k);

    printf("After setting bit %d: %d\n", k, setBit);
    printf("After clearing bit %d: %d\n", k, clearBit);
    printf("After toggling bit %d: %d\n", k, toggleBit);

    return 0;
}
