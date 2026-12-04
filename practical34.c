/*
Question 9 (CAT 2 Practice): Sum, Count and Maximum Until Zero
Write a C program to continuously read numbers from the user until 0 is entered, then print the sum, count, and maximum of the entered numbers.
*/

#include <stdio.h>

int main() {
    int num, sum = 0, count = 0, max = 0;

    printf("Enter numbers (enter 0 to stop):\n");

    while (1) {
        scanf("%d", &num);
        if (num == 0) {
            break;
        }
        if (count == 0 || num > max) {
            max = num;
        }
        sum = sum + num;
        count++;
    }

    printf("Count = %d\n", count);
    printf("Sum = %d\n", sum);
    printf("Maximum = %d\n", max);

    return 0;
}
