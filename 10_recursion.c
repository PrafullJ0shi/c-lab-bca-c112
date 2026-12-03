#include <stdio.h>
#include "identity.h"

int fact(int n)
{
    if (n == 0 || n == 1)
        return 1;
    else
        return n * fact(n - 1);
}

int fib(int n)
{
    if (n == 0)
        return 0;
    else if (n == 1)
        return 1;
    else
        return fib(n - 1) + fib(n - 2);
}

int main()
{
    int n, i;

    msf_header(10);
    printf("Enter a number to find factorial: ");
    scanf("%d", &n);
    printf("Factorial of %d = %d\n", n, fact(n));

    printf("Enter number of Fibonacci terms: ");
    scanf("%d", &n);
    printf("Fibonacci series: ");
    for (i = 0; i < n; i++)
        printf("%d ", fib(i));
    printf("\n");

    return 0;
}
