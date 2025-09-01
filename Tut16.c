#include <stdio.h>

// Recursive functions are those functions that call themselves. They are shorter than iterative functions.
int factorial(int number)
{
    if (number == 1 || number == 0)
    {
        return 1;
    }
    else
    {
        return (number * factorial(number - 1));
    }
}

int main()
{
    int num;
    printf("Recursive Functions\n");

    printf("Enter a number\n");
    scanf("%d", &num);

    printf("The factorial of %d is %d\n", num, factorial(num));

    return 0;
}
