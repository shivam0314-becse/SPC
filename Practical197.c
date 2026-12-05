/*
Question 6: Implement a program to perform arithmetic, relational,
logical, assignment, increment/decrement, and bitwise operations.
Display results clearly.
*/
#include <stdio.h>

int main(void)
{
    int a = 12, b = 5;

    printf("Arithmetic: a+b=%d, a-b=%d, a*b=%d, a/b=%d, a%%b=%d\n",
           a + b, a - b, a * b, a / b, a % b);
    printf("Relational: a>b=%d, a==b=%d\n", a > b, a == b);
    printf("Logical: (a>b && b>0)=%d, (a<b || b>0)=%d\n",
           (a > b && b > 0), (a < b || b > 0));

    a += 2;
    printf("After a += 2, a = %d\n", a);
    a++;
    printf("After a++, a = %d\n", a);
    b--;
    printf("After b--, b = %d\n", b);

    printf("Bitwise: a&b=%d, a|b=%d, a^b=%d\n", a & b, a | b, a ^ b);
    printf("Left shift a<<1 = %d\n", a << 1);
    printf("Right shift a>>1 = %d\n", a >> 1);

    return 0;
}
