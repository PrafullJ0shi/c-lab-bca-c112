#include <stdio.h>
#include "identity.h"

struct student
{
    int roll;
    char name[50];
    float marks;
    float per;
};

int main()
{
    struct student s[10];
    int n, i;

    msf_header(12);
    printf("Enter number of students: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        printf("\nEnter details of student %d\n", i + 1);
        printf("Roll Number: ");
        scanf("%d", &s[i].roll);
        printf("Name: ");
        scanf("%s", s[i].name);
        printf("Marks (out of 100): ");
        scanf("%f", &s[i].marks);
        s[i].per = s[i].marks;
    }

    printf("\nStudent Details:\n");
    printf("Roll Number\tName\tMarks\tPercentage\n");
    for (i = 0; i < n; i++)
    {
        printf("%d\t\t%s\t%.2f\t%.2f\n", s[i].roll, s[i].name, s[i].marks, s[i].per);
    }

    return 0;
}
