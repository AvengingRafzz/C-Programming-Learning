/*
    Strings
    Strings are not a data type in C language but, strings are expressed as an array of characters terminated by null character (\0) to tell the compiler that the string has ended.
    gets() is used for taking string input from user.
    puts() is used to display string.
    It is recommended to use gets() and puts() instead of printf() and scanf() in case of strings to avoid any uncaused errors.
*/
#include <stdio.h>

int main()
{
    // char str[] = {'R', 'a', 'f', 'a', 'n', '\0'};
    // char str[] = "Rafan";
    char str[10];
    gets(str);

    int i = 0;

    // while (str[i] != '\0')
    // {
    //     printf("%c", str[i]);

    //     i++;
    // }
    puts(str);

    return 0;
}