/*
    Arithmetic in arrays and pointers
*/

#include <stdio.h>

int main()
{
    /*
        four types of arithmetic operators that can be used on pointers:
        ++, --, +, -
    */
    int a = 34;
    int *ptra = &a;
    printf("%d\n", ptra);
    ptra++;
    printf("%d\n", ptra);
    ptra--;
    printf("%d\n", ptra);

    return 0;
}