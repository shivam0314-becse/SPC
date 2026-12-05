/*
Question 4: Declare variables of different types (int, float, char)
and constants. Assign values and print them. Experiment with naming
conventions and scope.
*/
#include <stdio.h>

const float PI = 3.14f;  // Global constant

void showLocalValue(void)
{
    int localNumber = 25;  // Local variable
    printf("Local variable inside function = %d\n", localNumber);
}

int main(void)
{
    int age = 18;
    float percentage = 85.5f;
    char section = 'A';

    printf("Age = %d\n", age);
    printf("Percentage = %.2f\n", percentage);
    printf("Section = %c\n", section);
    printf("Constant PI = %.2f\n", PI);

    showLocalValue();
    return 0;
}
