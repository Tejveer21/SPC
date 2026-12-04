/*
Question 35: Print an Alternating Number and Alphabet Triangle Pattern
Write a C program to print an alternating number and alphabet triangle pattern for n rows.
Example for n = 4:
1
A B
1 2 3
A B C D
*/

#include <stdio.h>

int main() {
    int n, i, j;
    char ch;

    printf("Enter number of rows: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        if (i % 2 != 0) {
            for (j = 1; j <= i; j++) {
                printf("%d ", j);
            }
        } else {
            ch = 'A';
            for (j = 1; j <= i; j++) {
                printf("%c ", ch);
                ch++;
            }
        }
        printf("\n");
    }

    return 0;
}
