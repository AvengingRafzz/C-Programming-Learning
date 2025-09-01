/*
    Static Variables
    Scope is a region of program where a defined variable can exist and beyond which it cannot be accessed.
    Static variables are variables which have a property of preserving their values even when they go out of scope. They preserve their values from the pevious scope and are not initialized again. They remain in memory throghout the program. They are initialized to 0 if not initialized explicitly.
*/

#include <stdio.h>

int func1(int b)
{
    static int myvar = 0;
    printf("The value of myvar is %d\n", myvar);
    myvar++;
    return b + myvar;
}

int main()
{
    int b;
    int val = func1(b);
    val = func1(b);
    val = func1(b);
    val = func1(b);
    val = func1(b);
    return 0;
}