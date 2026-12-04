/*
 * Question: Write a program to evaluate each of the following equations:
 * (i) V = u + at
 * (ii) S = ut + 1/2 at^2
 * (iii) T = 2*a + sqrt(b) + 9c
 * (iv) H = sqrt(b^2 + p^2)
 */
#include <stdio.h>
#include <math.h>

int main() {
    float u = 10, a = 2, t = 5, b = 16, c = 3, p = 12;
    float V, S, T, H;

    V = u + a * t;
    S = u * t + 0.5 * a * t * t;
    T = 2 * a + sqrt(b) + 9 * c;
    H = sqrt(b * b + p * p);

    printf("V = %.2f\n", V);
    printf("S = %.2f\n", S);
    printf("T = %.2f\n", T);
    printf("H = %.2f\n", H);

    return 0;
}
