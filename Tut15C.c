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
int takenNumber();

int main()
{
    printf("Functions\n");
    printf("Function without argument and with return value\n");

    int c;
    // Calling a function
    c = takenNumber();
    printf("The number is %d\n", c);

    return 0;
}
// Defining a function
int takenNumber()
{
    int i;
    printf("Enter a number");
    scanf("%d", &i);
    return i;
}
