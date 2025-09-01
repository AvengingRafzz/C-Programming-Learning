#include <stdio.h>

int main()
{
    // Variable intialised
    int a, b;

    printf("Logical Operators\n");

    // User input for variables
    printf("Enter number a: \n");
    scanf("%d", &a);

    printf("Enter number b: \n");
    scanf("%d", &b);

    // Logical Operations
    printf("The AND operator: %d\n", a && b);
    printf("The OR operator: %d\n", a || b);
    printf("The NOT operator: %d\n", !b);

    return 0;
}
