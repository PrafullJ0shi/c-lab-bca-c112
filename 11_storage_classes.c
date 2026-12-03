#include <stdio.h>
#include "identity.h"

int g = 10;

void count(void);
void show(void);

int main()
{
    auto int a = 5;
    register int r = 20;

    msf_header(11);
    printf("Inside main:\n");
    printf("auto a = %d\n", a);
    printf("register r = %d\n", r);
    printf("global g = %d\n", g);

    {
        int a = 100;
        printf("Inside inner block, local a = %d\n", a);
        printf("global g = %d\n", g);
    }

    printf("Back in main, auto a = %d\n", a);

    printf("\nStatic variable demo (function called 3 times):\n");
    count();
    count();
    count();

    show();

    return 0;
}

void count(void)
{
    static int s = 0;
    s++;
    printf("static s = %d\n", s);
}

void show(void)
{
    extern int g;
    printf("\nextern g in show() = %d\n", g);
}
