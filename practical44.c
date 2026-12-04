/*
Question 26: Sum and Average of Array Elements
Write a C program to calculate the sum and average of n elements in an array.
*/

#include <stdio.h>

int main() {
    int n, i;
    float arr[100], sum = 0, avg;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for (i = 0; i < n; i++) {
        scanf("%f", &arr[i]);
        sum = sum + arr[i];
    }

    avg = sum / n;

    printf("Sum = %.2f\n", sum);
    printf("Average = %.2f\n", avg);

    return 0;
}
