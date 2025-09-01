/*
    Typedef
    The typedef keyword in C is used to create a new name (alias) for an existing data type. It allows you to define your own custom type names, which can be especially useful for making complex or lengthy type declarations more readable and easier to maintain.
    typedef <previous_name> <alias_name>;
*/

#include <stdio.h>

int main()
{
    typedef int integer;
    integer a, b = 5;
    a = 10;
    printf("Value of a and b are %d and %d", a, b);

    return 0;
}
