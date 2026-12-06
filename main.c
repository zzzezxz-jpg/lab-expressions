#include <stdio.h>
#include <math.h>

int main(void)
{
    double a = -0.1, b = 2.3, x = 1.12;
    double F;

    F = (b * pow(x, 3)) / (log(x) + a);

    printf("a = %.2f, b = %.2f, x = %.2f\n", a, b, x);
    printf("F(x) = %f\n", F);
    return 0;
}