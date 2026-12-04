/*
 * Question: Write a program using switch case statement:
 * (ii) To check whether a number is positive, negative or zero.
 */
#include <stdio.h>

int main() {
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    switch (num > 0) {
        case 1:
            printf("%d is Positive.\n", num);
            break;
        case 0:
            switch (num < 0) {
                case 1:
                    printf("%d is Negative.\n", num);
                    break;
                case 0:
                    printf("The number is Zero.\n");
                    break;
            }
            break;
    }

    return 0;
}
