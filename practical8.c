/*
 * Question: Write a program using ternary operator to find the maximum of three numbers.
 * Perform type casting between int, float, and char types.
 */
#include <stdio.h>

int main() {
    int a, b, c, max;
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum number = %d\n", max);

    int num = 65;
    float f = (float)num / 2;
    char ch = (char)num;

    printf("Int to Float: %.2f\n", f);
    printf("Int to Char: %c\n", ch);

    return 0;
}
