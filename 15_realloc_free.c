#include <stdio.h>
#include <stdlib.h>
#include "identity.h"

int main()
{
    int *p, n, m, i;

    msf_header(15);
    printf("Enter initial number of integers: ");
    scanf("%d", &n);

    p = (int *)malloc(n * sizeof(int));
    if (p == NULL)
    {
        printf("Memory allocation failed\n");
        return 1;
    }

    printf("Enter %d integers: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &p[i]);

    printf("Original array: ");
    for (i = 0; i < n; i++)
        printf("%d ", p[i]);
    printf("\n");

    printf("Enter new size: ");
    scanf("%d", &m);

    p = (int *)realloc(p, m * sizeof(int));
    if (p == NULL)
    {
        printf("Memory reallocation failed\n");
        return 1;
    }

    if (m > n)
    {
        printf("Enter %d more integers: ", m - n);
        for (i = n; i < m; i++)
            scanf("%d", &p[i]);
    }

    printf("Array after realloc: ");
    for (i = 0; i < m; i++)
        printf("%d ", p[i]);
    printf("\n");

    free(p);
    printf("Memory released using free()\n");

    return 0;
}
