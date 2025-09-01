/*
    Array Reversal Program
    Print single dimensional array in normal and reverse form
*/

#include <stdio.h>

int main()
{
    int arr[100];
    int size;
    printf("Enter size of array\n");
    scanf("%d", &size);
    printf("Enter elements of array\n");
    for (int i = 0; i < size; i++)
    {
        scanf("%d", &arr[i]);
    }
    printf("before reverse:\n");
    for (int i = 0; i < size; i++)
    {
        printf("%d\n", arr[i]);
    }
    printf("after reverse:\n");
    for (int j = size - 1; j > -1; j--)
    {
        printf("%d\n", arr[j]);
    }

    return 0;
}