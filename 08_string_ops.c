#include <stdio.h>
#include "identity.h"

int main()
{
    char s1[80], s2[80], s3[160];
    int i, j, len = 0, cmp = 0;

    msf_header(8);
    printf("Enter first string: ");
    scanf("%s", s1);
    printf("Enter second string: ");
    scanf("%s", s2);

    for (i = 0; s1[i] != '\0'; i++)
        len++;
    printf("Length of first string = %d\n", len);

    i = 0;
    j = 0;
    while (s1[i] != '\0')
    {
        s3[i] = s1[i];
        i++;
    }
    while (s2[j] != '\0')
    {
        s3[i] = s2[j];
        i++;
        j++;
    }
    s3[i] = '\0';
    printf("Concatenation = %s\n", s3);

    i = 0;
    while (s1[i] != '\0' && s2[i] != '\0' && s1[i] == s2[i])
        i++;
    cmp = s1[i] - s2[i];

    if (cmp == 0)
        printf("Strings are equal\n");
    else if (cmp > 0)
        printf("First string is greater\n");
    else
        printf("Second string is greater\n");

    for (i = 0, j = len - 1; i < j; i++, j--)
    {
        char t = s1[i];
        s1[i] = s1[j];
        s1[j] = t;
    }
    printf("Reverse of first string = %s\n", s1);

    return 0;
}
