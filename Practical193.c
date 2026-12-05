/*
Question 2: Write a program using macros and preprocessor directives.
Use #define to create constants and include stdio.h. Demonstrate the
effect of comments in your code.
*/
#include <stdio.h>

#define PI 3.14
#define SQUARE(x) ((x) * (x))

int main(void)
{
    float radius = 5.0f;
    float area = PI * SQUARE(radius);

    // PI and SQUARE are examples of macros.
    printf("Radius = %.2f\n", radius);
    printf("Area of circle = %.2f\n", area);

    /* This is a multi-line comment.
       Comments are ignored by the compiler. */
    return 0;
}
