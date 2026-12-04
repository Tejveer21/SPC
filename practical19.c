/*
 * Question: Write programs for:
 * (a) printing first 10 Fibonacci numbers,
 * (b) sum of even numbers till N,
 * (c) use break/continue/goto in a loop.
 */
#include <stdio.h>

int main() {
    int i, a = 0, b = 1, next;
    printf("(a) First 10 Fibonacci numbers: ");
    for (i = 1; i <= 10; i++) {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }
    printf("\n");

    int n, sum = 0;
    printf("\n(b) Enter N: ");
    scanf("%d", &n);
    for (i = 2; i <= n; i += 2) {
        sum += i;
    }
    printf("Sum of even numbers till %d = %d\n", n, sum);

    printf("\n(c) Loop with continue, break, and goto:\n");
    for (i = 1; i <= 10; i++) {
        if (i == 3) continue;
        if (i == 6) break;
        printf("%d ", i);
    }
    goto end;
    printf("This line is skipped.\n");

end:
    printf("\nJumped to end using goto.\n");
    return 0;
}
