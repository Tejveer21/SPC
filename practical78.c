/*
Question 23 (CAT 2 Practice): Find the Unique Element using XOR
Write a C program to find the single unique element in an array where every other element appears twice, using bitwise XOR.
*/

#include <stdio.h>

int main() {
    int n, i, unique = 0;
    int arr[100];

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        unique = unique ^ arr[i];
    }

    printf("Unique element = %d\n", unique);

    return 0;
}
