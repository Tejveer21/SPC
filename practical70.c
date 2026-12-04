/*
Question 31: Print an X-Shaped Star Pattern
Write a C program to print an X-shaped star pattern of size n (odd number).
*/

#include <stdio.h>

int main() {
    int n, i, j;

    printf("Enter size (odd number): ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        for (j = 1; j <= n; j++) {
            if (j == i || j == (n - i + 1)) {
                printf("*");
            } else {
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}
