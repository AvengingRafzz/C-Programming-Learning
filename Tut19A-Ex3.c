#include <stdio.h>

/*
    Fibonacci Series using recursion and iteration.
*/

int main()
{
    // Fibonacci Series using iteration.
    int num, fib1 = 0, fib2 = 1, fib_next = fib1 + fib2;
    printf("Enter the number position upto which you want fibonacci series\n");
    scanf("%d", &num);

    printf("The fibonacci series is %d, %d, ", fib1, fib2);
    for (int i = 0; i < num; i++)
    {
        printf("%d, ", fib_next);
        fib1 = fib2;
        fib2 = fib_next;
        fib_next = fib1 + fib2;
    }

    return 0;
}
