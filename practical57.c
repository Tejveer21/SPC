/*
Question 20 (CAT 2 Practice): Descending Ascending Palindromic Number Triangle
Write a C program to print a descending-ascending palindromic number triangle for n rows.
Example for n = 4:
      1
    2 1 2
  3 2 1 2 3
4 3 2 1 2 3 4
*/

#include <stdio.h>

int main() {
    int n, i, j, space;

    printf("Enter number of rows: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        for (space = 1; space <= n - i; space++) {
            printf("  ");
        }
        for (j = i; j >= 1; j--) {
            printf("%d ", j);
        }
        for (j = 2; j <= i; j++) {
            printf("%d ", j);
        }
        printf("\n");
    }

    return 0;
}
