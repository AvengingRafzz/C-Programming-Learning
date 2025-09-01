#include <stdio.h>

int main()
{
    // Variable intialised
    int a, b;

    printf("Relational Operators\n");

    // User input for variables
    printf("Enter number a: \n");
    scanf("%d", &a);

    printf("Enter number b: \n");
    scanf("%d", &b);

    // Relational Operations
    printf("The is equal to operator: %d\n", a == b);
    printf("The is not equal to operator: %d\n", a != b);
    printf("The greater than operator: %d\n", a > b);
    printf("The less than operator: %d\n", a < b);
    printf("The greater than or equal to operator: %d\n", a >= b);
    printf("The less than or equal to operator: %d\n", a <= b);

    return 0;
}
