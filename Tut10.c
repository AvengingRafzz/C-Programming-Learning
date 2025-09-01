/*
    while loop
    The while loop in C is used to repeatedly execute a block of code as long as a given condition is true.
*/
#include <stdio.h>

int main()
{
    int i = 0;

    while (i < 30)
    {
        printf("%d\n", i);
        i = i + 1;
    }

    return 0;
}
