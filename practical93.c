/*
Question 47: Operator Associativity
Write a C program to demonstrate operator precedence and associativity with arithmetic expressions.
*/

#include <stdio.h>

int main() {
    int a = 20, b = 10, c = 5, res1, res2;

    res1 = a / b * c;
    res2 = a + b - c;

    printf("a / b * c = %d\n", res1);
    printf("a + b - c = %d\n", res2);

    return 0;
}
