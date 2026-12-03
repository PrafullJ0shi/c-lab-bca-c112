#include <stdio.h>
#include <math.h>
#include "identity.h"

int main()
{
    float P, R, T, SI, CI, basic, da, hra, gross;

    msf_header(2);
    printf("Enter Principal, Rate and Time: ");
    scanf("%f %f %f", &P, &R, &T);

    SI = (P * R * T) / 100;
    CI = P * pow((1 + R / 100), T) - P;

    printf("Simple Interest = %.2f\n", SI);
    printf("Compound Interest = %.2f\n", CI);

    printf("Enter Basic Salary: ");
    scanf("%f", &basic);

    da = 0.20 * basic;
    hra = 0.10 * basic;
    gross = basic + da + hra;

    printf("DA = %.2f\n", da);
    printf("HRA = %.2f\n", hra);
    printf("Gross Salary = %.2f\n", gross);

    return 0;
}
