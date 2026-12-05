/*
Question 28: Implement in C to store the information of five employees
using both concepts i.e. array of structure and array within structure.
*/
#include <stdio.h>

struct Employee {
    int id;
    char name[40];
    float salary[3];  // Three monthly salary entries
};

int main(void)
{
    struct Employee employees[5];
    int i, j;

    for (i = 0; i < 5; i++) {
        printf("\nEmployee %d ID: ", i + 1);
        scanf("%d", &employees[i].id);
        printf("Employee name: ");
        scanf(" %39[^\n]", employees[i].name);

        for (j = 0; j < 3; j++) {
            printf("Enter salary for month %d: ", j + 1);
            scanf("%f", &employees[i].salary[j]);
        }
    }

    printf("\nEmployee Information\n");
    for (i = 0; i < 5; i++) {
        printf("\nID: %d\nName: %s\n", employees[i].id, employees[i].name);
        for (j = 0; j < 3; j++)
            printf("Month %d salary: %.2f\n", j + 1, employees[i].salary[j]);
    }

    return 0;
}
