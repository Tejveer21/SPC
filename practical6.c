/*
 * Question: Write a program to demonstrate different data types and type modifiers.
 * Print sizes using sizeof() and perform sample arithmetic operations.
 */
#include <stdio.h>

int main() {
    int a = 20;
    short int b = 5;
    long int c = 100000;
    unsigned int d = 50;
    float e = 12.5;
    double f = 45.6789;
    char g = 'X';

    printf("Size of int: %zu bytes\n", sizeof(a));
    printf("Size of short int: %zu bytes\n", sizeof(b));
    printf("Size of long int: %zu bytes\n", sizeof(c));
    printf("Size of unsigned int: %zu bytes\n", sizeof(d));
    printf("Size of float: %zu bytes\n", sizeof(e));
    printf("Size of double: %zu bytes\n", sizeof(f));
    printf("Size of char: %zu bytes\n", sizeof(g));

    printf("\nArithmetic Operations:\n");
    printf("a + b = %d\n", a + b);
    printf("a * e = %.2f\n", a * e);

    return 0;
}
