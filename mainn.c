#include <stdio.h>
#include <math.h>

int main(void)
{
    double a, b, x, F;

    printf("Enter a: ");
    scanf("%lf", &a);
    printf("Enter b: ");
    scanf("%lf", &b);
    printf("Enter x: ");
    scanf("%lf", &x);

    F = (b * pow(x, 3)) / (log(x) + a);

    printf("a = %.2f, b = %.2f, x = %.2f\n", a, b, x);
    printf("F(x) = %f\n", F);
    return 0;
}