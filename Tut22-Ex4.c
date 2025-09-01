/*
    Print two patterns
    Triangular star pattern and Reverse star pattern
    Input from user
    Normal or Reverse pattern
    5 lines for pattern
*/

#include <stdio.h>

int main()
{
    int ch, num;
    printf("Star Pattern\n");
    printf("Enter choice:\n Press 0 for Triangular Star pattern\n Press 1 for Reverse star pattern\n");
    scanf("%d", &ch);
    switch (ch)
    {
    case 0:
        printf("\nTriangular Star Pattern\n");
        printf("Print number of rows you want\n");
        scanf("%d", &num);
        for (int i = 0; i < num; i++)
        {
            for (int j = 0; j <= i; j++)
            {
                printf("*");
            }
            printf("\n");
        }
        break;
    case 1:
        printf("\nReverse Triangular Star Pattern\n");
        printf("Print number of rows you want\n");
        scanf("%d", &num);
        for (int i = 0; i < num; i++)
        {
            for (int j = 0; j <= num - (i + 1); j++)
            {
                printf("*");
            }
            printf("\n");
        }
        break;

    default:
        printf("\nWrong Choice\n");
        break;
    }

    return 0;
}