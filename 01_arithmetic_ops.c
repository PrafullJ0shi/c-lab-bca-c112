#include <stdio.h>
#include "identity.h"

int main()
{
    int a = 20, b = 10;

    float x = 15.5, y = 5.5;

    double p = 25.75, q = 4.5;

    msf_header(1);
    printf("Arithmetic Operations using int:\n");
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n\n", a / b);

    printf("Arithmetic Operations using float:\n");
    printf("Addition = %.2f\n", x + y);
    printf("Subtraction = %.2f\n", x - y);
    printf("Multiplication = %.2f\n", x * y);
    printf("Division = %.2f\n\n", x / y);

    printf("Arithmetic Operations using double:\n");
    printf("Addition = %.2lf\n", p + q);
    printf("Subtraction = %.2lf\n", p - q);
    printf("Multiplication = %.2lf\n", p * q);
    printf("Division = %.2lf\n", p / q);

    return 0;
}
