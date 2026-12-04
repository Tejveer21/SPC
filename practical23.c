/*
 * Question: Create a program to store marks of students in an array, calculate total, average, and find highest/lowest marks.
 * Also implement a 2D array for matrix addition.
 */
#include <stdio.h>

int main() {
    int marks[5], i, total = 0, highest, lowest;
    float avg;

    printf("Enter marks of 5 students: ");
    for (i = 0; i < 5; i++) {
        scanf("%d", &marks[i]);
        total += marks[i];
    }

    highest = lowest = marks[0];
    for (i = 1; i < 5; i++) {
        if (marks[i] > highest) highest = marks[i];
        if (marks[i] < lowest) lowest = marks[i];
    }
    avg = total / 5.0;

    printf("Total = %d, Average = %.2f, Highest = %d, Lowest = %d\n", total, avg, highest, lowest);

    int A[2][2] = {{1, 2}, {3, 4}};
    int B[2][2] = {{5, 6}, {7, 8}};
    int sum[2][2], j;

    printf("\nMatrix Addition Result:\n");
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            sum[i][j] = A[i][j] + B[i][j];
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}
