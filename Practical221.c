/*
Question 29: Write a menu-driven program to show the use of in-built
string functions like strlen, strcat, strcpy, strcmp, strrev, etc.
Note: strrev() is not part of standard C, so reverse is done manually.
*/
#include <stdio.h>
#include <string.h>

int main(void)
{
    char first[100], second[100], copy[100], reverse[100];
    int choice, i, length;

    printf("Enter first string: ");
    scanf(" %99[^\n]", first);

    do {
        printf("\n1. strlen\n2. strcat\n3. strcpy\n4. strcmp\n5. strrev\n0. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Length = %zu\n", strlen(first));
                break;

            case 2:
                printf("Enter another string: ");
                scanf(" %99[^\n]", second);
                if (strlen(first) + strlen(second) < sizeof(first)) {
                    strcat(first, second);
                    printf("After strcat: %s\n", first);
                } else {
                    printf("Strings are too long to join.\n");
                }
                break;

            case 3:
                strcpy(copy, first);
                printf("Copied string: %s\n", copy);
                break;

            case 4:
                printf("Enter another string: ");
                scanf(" %99[^\n]", second);
                if (strcmp(first, second) == 0)
                    printf("Both strings are equal.\n");
                else
                    printf("Strings are not equal.\n");
                break;

            case 5:
                length = (int)strlen(first);
                for (i = 0; i < length; i++)
                    reverse[i] = first[length - i - 1];
                reverse[length] = '\0';
                printf("Reverse string: %s\n", reverse);
                break;

            case 0:
                printf("Program ended.\n");
                break;

            default:
                printf("Invalid choice.\n");
        }
    } while (choice != 0);

    return 0;
}
