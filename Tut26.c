/*
    To use strings functions in C language, we use an additional header file kown as string.h.
    string functions:
    strcat(): function used to combine two strings.
    strlen(): function used to show length of string.
    strrev(): function used to reverse the string.
    strcpy(): function used to copy one string to another string.
    strcmp(): function used to compare two strings.
*/
#include <stdio.h>
#include <string.h>

int main()
{
    char s1[] = "Rafan";
    char s2[] = "Harry";
    char s3[54];
    puts(strcat(s1, s2));
    printf("%d\n", strlen(s1));
    puts(strrev(s2));
    strcpy(s3, s1);
    puts(s3);
    printf("%d\n", strcmp(s2, s3));

    return 0;
}