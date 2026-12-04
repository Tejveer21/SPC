/*
Question 33: Print an Alphabet Triangle Pattern
Write a C program to print an alphabet triangle pattern for n rows.
Example for n = 4:
A
A B
A B C
A B C D
*/

#include <stdio.h>

int main() {
    int n, i, j;
    char ch;

    printf("Enter number of rows: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        ch = 'A';
        for (j = 1; j <= i; j++) {
            printf("%c ", ch);
            ch++;
        }
        printf("\n");
    }

    return 0;
}
