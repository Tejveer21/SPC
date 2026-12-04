/*
Question 30: Reverse Each Word of a Sentence
Write a C program to reverse each word of a given sentence while keeping the word order intact.
*/

#include <stdio.h>

int main() {
    char str[200];
    int i = 0, start = 0, end, j;

    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);

    while (str[i] != '\0') {
        if (str[i] == ' ' || str[i] == '\n') {
            end = i - 1;
            for (j = end; j >= start; j--) {
                printf("%c", str[j]);
            }
            if (str[i] == ' ') {
                printf(" ");
            }
            start = i + 1;
        }
        i++;
    }
    printf("\n");

    return 0;
}
