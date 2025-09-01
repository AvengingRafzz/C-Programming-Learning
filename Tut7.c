/*
    If-Else... Control Statement
    The if-else statement is used to control the flow of execution in a program based on a condition. It allows you to specify different blocks of code to be executed depending on whether the condition is true or false.
*/

#include <stdio.h>

int main()
{
    int age;
    printf("Enter your age\n");
    scanf("%d", &age);

    printf("You have entered %d as your age\n", age);
    if (age > 59)
    {
        printf("You are in resting age");
    }
    else if (age >= 18)
    {
        printf("You are in working age");
    }
    else
    {
        printf("You are in studying age");
    }

    return 0;
}
