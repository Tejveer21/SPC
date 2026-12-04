/*
Question 46: Triangle Classification Using Nested if
Write a C program to input three sides of a triangle and classify it as Equilateral, Isosceles, or Scalene using nested if.
*/

#include <stdio.h>

int main() {
    int a, b, c;

    printf("Enter three sides of triangle: ");
    scanf("%d %d %d", &a, &b, &c);

    if (a + b > c && b + c > a && a + c > b) {
        if (a == b) {
            if (b == c) {
                printf("Equilateral Triangle\n");
            } else {
                printf("Isosceles Triangle\n");
            }
        } else {
            if (b == c || a == c) {
                printf("Isosceles Triangle\n");
            } else {
                printf("Scalene Triangle\n");
            }
        }
    } else {
        printf("Invalid Triangle\n");
    }

    return 0;
}
