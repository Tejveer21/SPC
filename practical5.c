/*
 * Question: Declare variables of different types (int, float, char) and constants. Assign values and print them.
 * Experiment with naming conventions and scope.
 */
#include <stdio.h>

int globalVar = 100;

int main() {
    int studentAge = 19;
    float total_marks = 88.5;
    char grade = 'A';
    const int MAX_MARKS = 100;

    printf("Global Variable: %d\n", globalVar);
    printf("Student Age: %d\n", studentAge);
    printf("Total Marks: %.1f / %d\n", total_marks, MAX_MARKS);
    printf("Grade: %c\n", grade);

    {
        int localVar = 50;
        printf("Inside block localVar: %d\n", localVar);
    }

    return 0;
}
