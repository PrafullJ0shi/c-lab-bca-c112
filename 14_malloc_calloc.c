#include <stdio.h>
#include <stdlib.h>
#include "identity.h"

int main()
{
    int *p, *q, n, i;

    msf_header(14);
    printf("Enter number of integers: ");
    scanf("%d", &n);

    p = (int *)malloc(n * sizeof(int));
    if (p == NULL)
    {
        printf("Memory allocation failed\n");
        return 1;
    }

    printf("Enter %d integers for malloc: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &p[i]);

    printf("Values using malloc: ");
    for (i = 0; i < n; i++)
        printf("%d ", p[i]);
    printf("\n");

    q = (int *)calloc(n, sizeof(int));
    if (q == NULL)
    {
        printf("Memory allocation failed\n");
        free(p);
        return 1;
    }

    printf("Values in calloc before input: ");
    for (i = 0; i < n; i++)
        printf("%d ", q[i]);
    printf("\n");

    printf("Enter %d integers for calloc: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &q[i]);

    printf("Values using calloc: ");
    for (i = 0; i < n; i++)
        printf("%d ", q[i]);
    printf("\n");

    free(p);
    free(q);
    printf("Memory released using free()\n");

    return 0;
}
