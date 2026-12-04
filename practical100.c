/*
Question 56: Electricity Bill Using Slab Rates
Write a C program to calculate the electricity bill based on units consumed:
First 100 units: Rs. 1.50/unit
Next 100 units (101-200): Rs. 2.50/unit
Above 200 units: Rs. 4.00/unit
*/

#include <stdio.h>

int main() {
    int units;
    float bill = 0;

    printf("Enter total units consumed: ");
    scanf("%d", &units);

    if (units <= 100) {
        bill = units * 1.50;
    } else if (units <= 200) {
        bill = (100 * 1.50) + ((units - 100) * 2.50);
    } else {
        bill = (100 * 1.50) + (100 * 2.50) + ((units - 200) * 4.00);
    }

    printf("Total Electricity Bill = Rs. %.2f\n", bill);

    return 0;
}
