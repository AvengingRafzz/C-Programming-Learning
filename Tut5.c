#include <stdio.h>

int main()
{
    // Variable intialised
    int a, b;

    printf("Bitwise Operators\n");

    // User input for variables
    printf("Enter number a: \n");
    scanf("%d", &a);

    printf("Enter number b: \n");
    scanf("%d", &b);

    // Bitwise Operations
    printf("The AND operator: %d\n", a & b);
    printf("The OR operator: %d\n", a | b);
    printf("The XOR operator: %d\n", a ^ b);
    printf("The binary one's complement operator: %d\n", ~a);
    printf("The binary left shift operator: %d\n", a << 1);
    printf("The binary right shift operator: %d\n", a >> 1);

    return 0;
}
