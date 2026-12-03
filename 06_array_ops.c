#include <stdio.h>
#include "identity.h"

int main()
{
    int a[20], n, i, pos, val, max, min, key, found;

    msf_header(6);
    printf("Enter size of array: ");
    scanf("%d", &n);

    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    max = min = a[0];
    for (i = 1; i < n; i++)
    {
        if (a[i] > max)
            max = a[i];
        if (a[i] < min)
            min = a[i];
    }
    printf("Maximum = %d\n", max);
    printf("Minimum = %d\n", min);

    printf("Enter value and position to insert: ");
    scanf("%d %d", &val, &pos);

    for (i = n; i >= pos; i--)
        a[i] = a[i - 1];
    a[pos - 1] = val;
    n++;

    printf("Array after insertion: ");
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);

    printf("\nEnter position to delete: ");
    scanf("%d", &pos);

    for (i = pos - 1; i < n - 1; i++)
        a[i] = a[i + 1];
    n--;

    printf("Array after deletion: ");
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);

    printf("\nEnter value to search: ");
    scanf("%d", &key);

    found = 0;
    for (i = 0; i < n; i++)
    {
        if (a[i] == key)
        {
            printf("%d found at position %d\n", key, i + 1);
            found = 1;
            break;
        }
    }
    if (found == 0)
        printf("%d not found in the array\n", key);

    return 0;
}
