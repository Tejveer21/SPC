/*
Question 59: Convert days into years, weeks and days
Write a C program to convert a given number of days into years, weeks, and remaining days (assume 1 year = 365 days).
*/

#include <stdio.h>

int main() {
    int totalDays, years, weeks, days;

    printf("Enter total number of days: ");
    scanf("%d", &totalDays);

    years = totalDays / 365;
    weeks = (totalDays % 365) / 7;
    days = (totalDays % 365) % 7;

    printf("Years: %d\n", years);
    printf("Weeks: %d\n", weeks);
    printf("Days: %d\n", days);

    return 0;
}
