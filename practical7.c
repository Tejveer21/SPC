/*
 * Question: Implement a program to perform arithmetic, relational, logical, assignment,
 * increment/decrement, and bitwise operations. Display results clearly.
 */
#include <stdio.h>

int main() {
    int a = 10, b = 4, c;

    printf("Arithmetic: a + b = %d, a - b = %d, a * b = %d, a / b = %d, a %% b = %d\n", a + b, a - b, a * b, a / b, a % b);
    printf("Relational: a > b is %d, a == b is %d\n", a > b, a == b);
    printf("Logical: (a > 5 && b < 5) is %d, (a < 5 || b < 5) is %d\n", (a > 5 && b < 5), (a < 5 || b < 5));

    c = a;
    c += b;
    printf("Assignment (c += b): %d\n", c);

    printf("Increment (++a): %d, Decrement (--b): %d\n", ++a, --b);
    printf("Bitwise: a & b = %d, a | b = %d, a ^ b = %d\n", a & b, a | b, a ^ b);

    return 0;
}
