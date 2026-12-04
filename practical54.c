/*
Question 39: Right-Angled Star Triangle
Write a C program to print a right-angled star triangle pattern for n rows.
Example for n = 4:
*
* *
* * *
* * * *
*/

#include <stdio.h>

int main() {
    int n, i, j;

    printf("Enter number of rows: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        for (j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}
