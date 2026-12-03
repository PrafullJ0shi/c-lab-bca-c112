#include <stdio.h>
#include "identity.h"

int main()
{
    int n, i, t1 = 0, t2 = 1, next, num, flag = 0;

    msf_header(5);
    printf("Enter number of terms: ");
    scanf("%d", &n);

    printf("Fibonacci series: ");
    for (i = 1; i <= n; i++)
    {
        printf("%d ", t1);
        next = t1 + t2;
        t1 = t2;
        t2 = next;
    }

    printf("\nEnter a number to check prime: ");
    scanf("%d", &num);

    if (num <= 1)
        flag = 1;

    for (i = 2; i <= num / 2; i++)
    {
        if (num % i == 0)
        {
            flag = 1;
            break;
        }
    }

    if (flag == 0)
        printf("%d is Prime\n", num);
    else
        printf("%d is Not Prime\n", num);

    return 0;
}
