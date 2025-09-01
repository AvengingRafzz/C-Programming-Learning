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
void printStar(int n);

int main()
{
    printf("Functions\n");
    printf("Function with argument and without return value\n");

    int n;
    // Calling a function
    printStar(7);

    return 0;
}
// Defining a function
void printStar(int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%c", '*');
    }
}
