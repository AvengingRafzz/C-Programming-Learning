/*
    do-while loop
    The switch statement in C is a control statement that allows you to select one of several code blocks to execute based on the value of a given expression.
*/
#include <stdio.h>

int main()
{
    int num, index = 0;
    printf("Enter value for i\n");
    scanf("%d", &num);

    do
    {
        printf("%d\n", index);
        index = index + 1;
    } while (index < num);

    /* In do while loop, loop is run atleast one time, since condition is checked afterwards the loop is run */

    return 0;
}
