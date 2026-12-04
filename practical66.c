/*
Question 24: Zigzag Number Triangle
Write a C program to print a zigzag number triangle pattern for n rows.
Example for n = 4:
1
3 2
4 5 6
10 9 8 7
*/

#include <stdio.h>

int main() {
    int n, i, j, num = 1, endNum;

    printf("Enter number of rows: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        if (i % 2 != 0) {
            for (j = 1; j <= i; j++) {
                printf("%d ", num);
                num++;
            }
        } else {
            endNum = num + i - 1;
            for (j = endNum; j >= num; j--) {
                printf("%d ", j);
            }
            num = endNum + 1;
        }
        printf("\n");
    }

    return 0;
}
