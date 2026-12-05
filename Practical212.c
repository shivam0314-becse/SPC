/*
Question 20: Experiment with auto, static, register, and extern variables.
*/
#include <stdio.h>

int sharedValue = 100;  // Global variable, accessible using extern

void showStatic(void)
{
    static int count = 0;
    count++;
    printf("Static count = %d\n", count);
}

int main(void)
{
    auto int automaticValue = 10;
    register int registerValue = 20;
    extern int sharedValue;

    printf("Auto variable = %d\n", automaticValue);
    printf("Register variable = %d\n", registerValue);
    printf("Extern variable = %d\n", sharedValue);

    showStatic();
    showStatic();
    showStatic();

    return 0;
}
