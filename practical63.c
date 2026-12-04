/*
Question 52: Online Coding Contest Qualification
Write a C program to check whether a participant qualifies for the next round of an online coding contest based on minimum score and problems solved.
*/

#include <stdio.h>

int main() {
    int score, problemsSolved;

    printf("Enter score and problems solved: ");
    scanf("%d %d", &score, &problemsSolved);

    if (score >= 50 && problemsSolved >= 2) {
        printf("Qualified for the next round!\n");
    } else {
        printf("Not Qualified.\n");
    }

    return 0;
}
