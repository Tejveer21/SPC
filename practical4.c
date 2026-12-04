/*
 * Question: Write a C program to take user input of name, age, and marks in three subjects.
 * Print the details in a formatted way.
 */
#include <stdio.h>

int main() {
    char name[50];
    int age;
    float m1, m2, m3;

    printf("Enter name: ");
    scanf("%s", name);

    printf("Enter age: ");
    scanf("%d", &age);

    printf("Enter marks in three subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);

    printf("\n--- Student Details ---\n");
    printf("Name    : %s\n", name);
    printf("Age     : %d\n", age);
    printf("Subject1: %.2f\n", m1);
    printf("Subject2: %.2f\n", m2);
    printf("Subject3: %.2f\n", m3);

    return 0;
}
