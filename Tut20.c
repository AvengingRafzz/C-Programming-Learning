#include <stdio.h>

/*
    Pointers are variables which stores the address of another variable.
    Pointers are declared using asterisk (*) symbol.
    Syntax for pointer:
    data-type *pointer_name = address_of_variable;
    A pointer that is not assigned any value is known as Null pointer.
    Null pointer is used to initialize a pointer variable when that pointer variable is not assigned any valid memory address yet.
    Syntax for null pointer:
    int *ptr = NULL;
*/

int main()
{
    int a = 56;
    int *ptr = &a;
    int *ptr1 = NULL;
    printf("The address of pointer to a is: %p\n", &ptr);
    printf("The address of pointer to a is: %x\n", &ptr);
    printf("The address of NULL pointer is: %p\n", ptr1);
    printf("The address of a is: %p\n", &a);
    printf("The address of a is: %p\n", ptr);
    printf("The value of a is: %d\n", a);
    printf("The value of a is: %d\n", *ptr);

    return 0;
}
