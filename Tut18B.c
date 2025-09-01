#include <stdio.h>
/*
    Array is a collection of data items of the same type.
    Syntax for 2D Array:
    Data-type name[rows][columns];
    Data-type name[rows][columns] = {{x,y...}, {a,b,...}};
*/

int main()
{
    int marks[2][4] = {{45, 23, 167, 890}, {62, 73, 84, 95}};

    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            printf("The value of %d, %d element of the array is %d\n", i, j, marks[i][j]);
        }
    }

    return 0;
}
