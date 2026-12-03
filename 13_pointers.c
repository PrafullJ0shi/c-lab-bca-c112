#include <stdio.h>
#include "identity.h"

int main()
{
    int a, b, t;
    int *p1, *p2;
    int arr[5], i;
    int *p;
    char str[50];
    char *ps;

    msf_header(13);
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    p1 = &a;
    p2 = &b;
    printf("Before swap: a = %d, b = %d\n", a, b);
    t = *p1;
    *p1 = *p2;
    *p2 = t;
    printf("After swap: a = %d, b = %d\n", a, b);

    printf("\nEnter 5 array elements: ");
    for (i = 0; i < 5; i++)
        scanf("%d", &arr[i]);
    printf("Array elements using pointer: ");
    p = arr;
    for (i = 0; i < 5; i++)
        printf("%d ", *(p + i));
    printf("\n");

    printf("Enter a string: ");
    scanf("%s", str);
    printf("String using pointer: ");
    ps = str;
    while (*ps != '\0')
    {
        printf("%c", *ps);
        ps++;
    }
    printf("\n");

    return 0;
}
