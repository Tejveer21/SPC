/*
Question 37: Concentric Number Square Pattern
Write a C program to print a concentric number square pattern for a given number n.
Example for n = 3:
3 3 3 3 3
3 2 2 2 3
3 2 1 2 3
3 2 2 2 3
3 3 3 3 3
*/

#include <stdio.h>

int main() {
    int n, i, j, size, minDist;

    printf("Enter n: ");
    scanf("%d", &n);

    size = 2 * n - 1;

    for (i = 0; i < size; i++) {
        for (j = 0; j < size; j++) {
            minDist = i;
            if (j < minDist) {
                minDist = j;
            }
            if (size - 1 - i < minDist) {
                minDist = size - 1 - i;
            }
            if (size - 1 - j < minDist) {
                minDist = size - 1 - j;
            }
            printf("%d ", n - minDist);
        }
        printf("\n");
    }

    return 0;
}
