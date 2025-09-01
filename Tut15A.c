#include <stdio.h>

// Functions are used to divide large programs into smaller pieces.
// It can be called multiple times as and when required by the program.

/*
    Function Syntax
    return_type function_name (data_type parameter1, data_type parameter2, data_type parameter3...)
    {
        code to be executed
    }
*/
// Declaration of a function
int sum(int a, int b);

int main()
{
    printf("Functions\n");
    printf("Function with argument and with return value\n");

    int a, b, c;
    a = 9;
    b = 87;
    // Calling a function
    c = sum(a, b);
    printf("The sum is %d", c);

    return 0;
}
// Defining a function
int sum(int a, int b)
{
    return a + b;
}
