#include <stdio.h>
/*
    Array is a collection of data items of the same type.
    Syntax for 1D Array:
    Data_type name[size];
    Data-type name[] = {x,y,...};
*/

int main()
{
    int marks[4] = {45, 23, 167, 890};

    // for (int i = 0; i < 4; i++)
    // {
    //     printf("Enter the value of %d element of the array\n", i);
    //     scanf("%d", &marks[i]);
    // }

    for (int i = 0; i < 4; i++)
    {
        printf("The value of %d element of the array is %d\n", i, marks[i]);
    }

    // marks[0] = 04;
    // marks[1] = 14;
    // marks[2] = 24;
    // marks[3] = 34;
    // printf("marks of student 1 is %d\n", marks[0]);
    // printf("marks of student 2 is %d\n", marks[1]);
    // printf("marks of student 3 is %d\n", marks[2]);
    // printf("marks of student 4 is %d\n", marks[3]);
    return 0;
}
