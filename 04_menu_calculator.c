#include <stdio.h>
#include "identity.h"

int main()
{
    int ch;
    float a, b;

    msf_header(4);

    do
    {
        printf("\n1. Addition");
        printf("\n2. Subtraction");
        printf("\n3. Multiplication");
        printf("\n4. Division");
        printf("\n5. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &ch);

        if (ch >= 1 && ch <= 4)
        {
            printf("Enter two numbers: ");
            scanf("%f %f", &a, &b);
        }

        switch (ch)
        {
            case 1:
                printf("Sum = %.2f\n", a + b);
                break;
            case 2:
                printf("Difference = %.2f\n", a - b);
                break;
            case 3:
                printf("Product = %.2f\n", a * b);
                break;
            case 4:
                if (b != 0)
                    printf("Quotient = %.2f\n", a / b);
                else
                    printf("Division by zero is not allowed\n");
                break;
            case 5:
                printf("Exit\n");
                break;
            default:
                printf("Invalid choice\n");
        }
    } while (ch != 5);

    return 0;
}
