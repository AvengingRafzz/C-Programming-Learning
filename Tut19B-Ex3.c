#include <stdio.h>

/*
    Fibonacci Series using recursion and iteration.
*/

// Fibonacci Series using recursion.
int fibonacci(int n)
{
    if (n == 0 || n == 1)
    {
        return n;
    }
    else
    {
        return fibonacci(n - 1) + fibonacci(n - 2);
    }
}

int main()
{
    int n;
    printf("Enter the number position upto which you want fibonacci series\n");
    scanf("%d", &n);

    printf("The fibonacci series is: ");
    for (int i = 0; i < n; i++)
    {
        printf("%d, ", fibonacci(i));
    }

    return 0;
}
