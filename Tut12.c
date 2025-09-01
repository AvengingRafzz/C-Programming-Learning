/*
    break and continue statements
    break statement:
    -> The break statement is used to terminate the execution of a loop or switch case statement.
    -> When the break statement is encountered within a loop or switch case, the program control immediately exits the loop or switch case and continues with the next statement after the loop or switch case.

    contine statement:
    -> The continue statement is used to skip the remaining code within a loop iteration and proceed to the next iteration.
    -> When the continue statement is encountered within a loop, it immediately jumps to the next iteration, skipping any remaining statements in the current iteration.

*/
#include <stdio.h>

int main()
{
    int i, age;
    for (i = 0; i < 10; i++)
    {
        printf("%d\n Enter your age: ", i);
        scanf("%d", &age);
        // if (age < 10)
        // {
        //     break;
        // }
        if (age > 10)
        {
            continue;
        }
        printf("Loop is not continued.");
    }

    return 0;
}
