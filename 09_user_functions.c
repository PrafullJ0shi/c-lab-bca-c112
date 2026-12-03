#include <stdio.h>
#include "identity.h"

int factorial(int n)
{
    int i, f = 1;
    for (i = 1; i <= n; i++)
        f = f * i;
    return f;
}

int gcd(int a, int b)
{
    int r;
    while (b != 0)
    {
        r = a % b;
        a = b;
        b = r;
    }
    return a;
}

int power(int b, int e)
{
    int i, p = 1;
    for (i = 1; i <= e; i++)
        p = p * b;
    return p;
}

int main()
{
    int n, a, b, x, y;

    msf_header(9);
    printf("Enter a number to find factorial: ");
    scanf("%d", &n);
    printf("Factorial of %d = %d\n", n, factorial(n));

    printf("Enter two numbers to find GCD: ");
    scanf("%d %d", &a, &b);
    printf("GCD of %d and %d = %d\n", a, b, gcd(a, b));

    printf("Enter base and exponent: ");
    scanf("%d %d", &x, &y);
    printf("%d raised to power %d = %d\n", x, y, power(x, y));

    return 0;
}
