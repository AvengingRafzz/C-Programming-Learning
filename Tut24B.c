/*
    Passing Arrays to a function
    We pass arrays to a function to declare list of values to a function.

    Two ways to pass array to a function:
    -> Declare array as a parameter
    -> Declare a pointer in a function to hold the base address of the array.

    -> Declaring a pointer to hold the base address of the array in the function
*/

#include <stdio.h>

int func1(int *x);

int main()
{
    int arr[] = {12, 23, 34, 45};
    func1(arr);

    return 0;
}

int func1(int *x)
{
    for (int i = 0; i < 4; i++)
    {
        printf("The value at %d is %d\n", i, *(x + i));
    }

    return 0;
}