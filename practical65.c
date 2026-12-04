/*
Question 43: Pass or Fail for N Students
Write a C program to read marks of N students and display whether each student has Passed or Failed (pass marks = 40).
*/

#include <stdio.h>

int main() {
    int n, i, marks;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        printf("Enter marks for student %d: ", i);
        scanf("%d", &marks);

        if (marks >= 40) {
            printf("Student %d: Pass\n", i);
        } else {
            printf("Student %d: Fail\n", i);
        }
    }

    return 0;
}
