/*
    Varaibles are of two types:
    Local Variable: Varaible declared in a function is known as local variable. It can only be accessed in the specific function where it has been declared.
    Global Variable: Varraible declared outside the function is known as global variable. It can be accessed anywhere in the program.
*/

#include <stdio.h>

int main()
{
    // Variable intialised
    int a, b;

    printf("Arithmetic Operators\n");

    // User input for variables
    printf("Enter number a: \n");
    scanf("%d", &a);

    printf("Enter number b: \n");
    scanf("%d", &b);

    // Arithmetic Operations
    printf("The sum is %d\n", a + b);
    printf("The difference is %d\n", a - b);
    printf("The product is %d\n", a * b);
    printf("The quotient is %d\n", a / b);
    printf("The remainder is %d\n", a % b);

    return 0;
}
