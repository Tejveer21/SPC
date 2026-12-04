/*
Question 25: Remove Duplicates from a Sorted Array
Write a C program to remove duplicate elements from a sorted array and print the unique elements.
*/

#include <stdio.h>

int main() {
    int n, i, j = 0;
    int arr[100], temp[100];

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter sorted array elements:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    if (n > 0) {
        temp[j++] = arr[0];
        for (i = 1; i < n; i++) {
            if (arr[i] != arr[i - 1]) {
                temp[j++] = arr[i];
            }
        }
    }

    printf("Array after removing duplicates:\n");
    for (i = 0; i < j; i++) {
        printf("%d ", temp[i]);
    }
    printf("\n");

    return 0;
}
