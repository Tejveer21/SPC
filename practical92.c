/*
Question 32: Print an Odd Number Triangle Pattern
Write a C program to print an odd number triangle pattern for n rows.
Example for n = 4:
1
1 3
1 3 5
1 3 5 7
*/

#include <stdio.h>

int main() {
    int n, i, j, odd;

    printf("Enter number of rows: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        odd = 1;
        for (j = 1; j <= i; j++) {
            printf("%d ", odd);
            odd = odd + 2;
        }
        printf("\n");
    }

    return 0;
}
