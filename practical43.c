/*
Question 51: Even/Odd and Divisible by 5 Using Ternary Operator
Write a C program using the ternary operator to check whether a number is Even or Odd and whether it is divisible by 5.
*/

#include <stdio.h>

int main() {
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    (num % 2 == 0) ? printf("%d is Even\n", num) : printf("%d is Odd\n", num);
    (num % 5 == 0) ? printf("%d is Divisible by 5\n", num) : printf("%d is Not Divisible by 5\n", num);

    return 0;
}
