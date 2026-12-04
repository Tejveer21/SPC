/*
Question 21 (CAT 2 Practice): Evaluate Expressions by Operator Precedence
Write a C program to read three integers a, b, and c, and evaluate expressions demonstrating C operator precedence.
*/

#include <stdio.h>

int main() {
    int a, b, c, exp1, exp2, exp3;

    printf("Enter three integers (a, b, c): ");
    scanf("%d %d %d", &a, &b, &c);

    exp1 = a + b * c;
    exp2 = (a + b) * c;
    exp3 = a + b - c * a / b;

    printf("a + b * c = %d\n", exp1);
    printf("(a + b) * c = %d\n", exp2);
    printf("a + b - c * a / b = %d\n", exp3);

    return 0;
}
