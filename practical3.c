/*
 * Question: Write a program using macros and preprocessor directives. Use #define to create constants and include stdio.h.
 * Demonstrate the effect of comments in your code.
 */
#include <stdio.h>

#define PI 3.14

int main() {
    float radius = 5.0;
    float area;
    
    area = PI * radius * radius;

    printf("Area of circle = %.2f\n", area);
    return 0;
}
