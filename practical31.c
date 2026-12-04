/*
 * Question: Write a menu driven program to show the use of in-built string functions like strlen, strcat, strcpy, strcmp, strrev etc.
 */
#include <stdio.h>
#include <string.h>

int main() {
    char s1[100], s2[100], temp[100];
    int choice, i, len;

    printf("Enter first string: ");
    scanf("%s", s1);
    printf("Enter second string: ");
    scanf("%s", s2);

    printf("\n1. strlen  2. strcpy  3. strcat  4. strcmp  5. Reverse\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            printf("Length of first string = %lu\n", strlen(s1));
            break;
        case 2:
            strcpy(temp, s1);
            printf("Copied string = %s\n", temp);
            break;
        case 3:
            strcat(s1, s2);
            printf("Concatenated string = %s\n", s1);
            break;
        case 4:
            if (strcmp(s1, s2) == 0)
                printf("Strings are equal.\n");
            else
                printf("Strings are not equal.\n");
            break;
        case 5:
            len = strlen(s1);
            printf("Reversed string = ");
            for (i = len - 1; i >= 0; i--) {
                printf("%c", s1[i]);
            }
            printf("\n");
            break;
        default:
            printf("Invalid choice.\n");
    }

    return 0;
}
