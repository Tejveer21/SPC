/*
Question 28: Result Processing System
Write a C program to read marks of a student in 5 subjects, calculate total marks, percentage, and display the grade.
*/

#include <stdio.h>

int main() {
    int marks[5], i, total = 0;
    float percentage;

    printf("Enter marks for 5 subjects (out of 100):\n");
    for (i = 0; i < 5; i++) {
        scanf("%d", &marks[i]);
        total = total + marks[i];
    }

    percentage = total / 5.0;

    printf("Total Marks = %d\n", total);
    printf("Percentage = %.2f%%\n", percentage);

    if (percentage >= 90) {
        printf("Grade: A+\n");
    } else if (percentage >= 80) {
        printf("Grade: A\n");
    } else if (percentage >= 70) {
        printf("Grade: B\n");
    } else if (percentage >= 60) {
        printf("Grade: C\n");
    } else if (percentage >= 50) {
        printf("Grade: D\n");
    } else {
        printf("Grade: F (Fail)\n");
    }

    return 0;
}
