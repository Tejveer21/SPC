/*Problem Statement
A pattern generator must display a hollow diamond using digits instead of stars.

Write a C program that accepts an integer N and prints a diamond of 2N - 1 rows.

Each row has a fixed width of 2N - 1 characters. The diamond must follow these rules:

The top and bottom rows contain only the digit 1.
The upper half increases the boundary digit from 1 to N.
The lower half decreases the boundary digit from N - 1 to 1.
Only the two boundary positions of each row contain digits.
All other positions must contain the character 0.
The use of 0 instead of blank spaces makes the pattern unambiguous for automatic evaluation.

Input Format
A single integer N.

Output Format
Print 2N - 1 rows, each containing exactly 2N - 1 digits.

Constraints
2 ≤ N ≤ 9
*/
#include <stdio.h>
int main() {
    int N;
    if (scanf("%d", &N) != 1) return 0;
    int total_rows = 2 * N - 1;
    int width = 2 * N - 1;
    for (int i = 1; i <= total_rows; i++) {
        // Determine the current digit (boundary value) for the row
        int current_digit;
        if (i <= N) {
            current_digit = i;
        } else {
            current_digit = 2 * N - i;
        }
        // Calculate the positions of the two boundary digits in the current row
        // Row 1 (top): left_pos = N, right_pos = N (only one digit '1' in the center)
        int left_pos = N - current_digit + 1;
        int right_pos = N + current_digit - 1;
        for (int j = 1; j <= width; j++) {
            if (current_digit == 1) {
                // Top and bottom rows contain only the digit 1 at the center
                if (j == N) {
                    printf("1");
                } else {
                    printf("0");
                }
            } else {
                // Upper and lower halves have two boundary positions containing the digit
                if (j == left_pos || j == right_pos) {
                    printf("%d", current_digit);
                } else {
                    printf("0");
                }
            }
        }
        printf("\n");
    }
    return 0;
}