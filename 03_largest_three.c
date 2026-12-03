#include <stdio.h>
#include "identity.h"

int main()
{
    int a, b, c, max1, max2;

    msf_header(3);
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    if (a >= b && a >= c)
        max1 = a;
    else if (b >= a && b >= c)
        max1 = b;
    else
        max1 = c;

    max2 = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    printf("Largest using if-else = %d\n", max1);
    printf("Largest using conditional operator = %d\n", max2);

    return 0;
}
