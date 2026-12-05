/*
Question 8: Write a program to evaluate the given equations:
(i) V = u + at
(ii) S = ut + 1/2 at^2
(iii) T = 2*a + sqrt(b) + sqrt(c)
(iv) H = sqrt(b^2 + p^2)

For equation (iii), the printed sheet is slightly unclear; this program
uses the expression shown above.
*/
#include <stdio.h>
#include <math.h>

int main(void)
{
    double u, a, t, v, s;
    double b, c, T, p, H;

    printf("Enter u, a and t: ");
    scanf("%lf %lf %lf", &u, &a, &t);
    v = u + a * t;
    s = u * t + 0.5 * a * t * t;

    printf("V = %.2lf\n", v);
    printf("S = %.2lf\n", s);

    printf("Enter a, b and c for T = 2*a + sqrt(b) + sqrt(c): ");
    scanf("%lf %lf %lf", &a, &b, &c);
    if (b < 0 || c < 0) {
        printf("Square root is not defined for negative values here.\n");
    } else {
        T = 2 * a + sqrt(b) + sqrt(c);
        printf("T = %.2lf\n", T);
    }

    printf("Enter b and p for H = sqrt(b*b + p*p): ");
    scanf("%lf %lf", &b, &p);
    H = sqrt(b * b + p * p);
    printf("H = %.2lf\n", H);

    return 0;
}
