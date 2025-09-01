/*
    Call by Value and Call by reference
    Actual parameters: When a function is called, then values/expressions that are passed in the call are called actual parameters or arguments.
    Formal Parameters: Local variables which are assigned values from the arguments when the function is called are known as Formal Parameters.

    Call by Reference
    -> When we use call by reference, it means we are passing address of the arguments which are copied into formal parameters of the function.
    -> Original values are changed inside the function.
*/
#include <stdio.h>

int swap(int *x, int *y);

int main()
{
    int a = 34, b = 43;
    printf("Value of a = %d and b = %d before swap function\n", a, b);
    swap(&a, &b);
    printf("Value of a = %d and b = %d after swap function\n", a, b);

    return 0;
}

int swap(int *x, int *y)
{
    int temp = *x;
    *x = *y;
    *y = temp;
    printf("Value of a = %d and b = %d in swap function\n", *x, *y);
    return 0;
}