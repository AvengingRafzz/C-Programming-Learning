#include <stdio.h>
/*
    Print a multiplication table of a number entered by the user in a pretty form.
*/
int main()
{
    int num;

    printf("Enter the number you want multiplication table of: ");
    scanf("%d", &num);

    /*
        printf("%d x 1 = %d", num, num*1);
        printf("%d x 2 = %d", num, num*2);
        printf("%d x 3 = %d", num, num*3);
        printf("%d x 4 = %d", num, num*4);
        printf("%d x 5 = %d", num, num*5);
        printf("%d x 6 = %d", num, num*6);
        printf("%d x 7 = %d", num, num*7);
        printf("%d x 8 = %d", num, num*8);
        printf("%d x 9 = %d", num, num*9);
        printf("%d x 10 = %d", num, num*10);
    */

    printf("Multiplication Table of %d as follows:\n", num);
    for (int i = 1; i <= 10; i++)
    {
        printf("%d x %d = %d\n", num, i, num * i);
    }

    return 0;
}
