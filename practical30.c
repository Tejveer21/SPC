/*
 * Question: Implement in C to store the information of five employees using both concepts i.e. array of structure and array within structure.
 */
#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    float salary[3]; // Array within structure (last 3 months salary)
};

int main() {
    struct Employee emp[5]; // Array of structure
    int i, j;

    for (i = 0; i < 5; i++) {
        printf("Enter ID and Name for Employee %d: ", i + 1);
        scanf("%d %s", &emp[i].id, emp[i].name);
        printf("Enter 3 months salary: ");
        for (j = 0; j < 3; j++) {
            scanf("%f", &emp[i].salary[j]);
        }
    }

    printf("\n--- Employee Details ---\n");
    for (i = 0; i < 5; i++) {
        printf("ID: %d | Name: %s | Salaries: ", emp[i].id, emp[i].name);
        for (j = 0; j < 3; j++) {
            printf("%.2f ", emp[i].salary[j]);
        }
        printf("\n");
    }

    return 0;
}
