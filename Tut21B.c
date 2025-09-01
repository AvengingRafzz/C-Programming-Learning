/*
    Arithmetic in arrays and pointers
*/

#include <stdio.h>

int main()
{
    /*
        Array using pointer arithmetic
        arr[i]==*(arr+i)
        if arr is a pointer to arr[0] then arr + i is a pointer to arr[i]
        if operators to be used in array arr then cannot be directly used like arr++
        to use it correctly, int* arrptr = arr;
        then use arrptr++
    */
    int arr[] = {1, 2, 3, 4, 5, 6, 7};
    int *arrptr = arr;
    printf("value of first element of array is: %d\n", arr[0]);
    printf("address of first element of array is: %d\n", &arr[0]);
    printf("address of first element of array is: %d\n", arr);
    printf("value of second element of array is: %d\n", arr[1]);
    printf("address of second element of array is: %d\n", &arr[1]);
    printf("address of second element of array is: %d\n", arr + 1);
    arrptr++;
    printf("%d\n", arrptr);
    arrptr++;
    printf("%d\n", arrptr);
    arrptr++;
    printf("%d\n", arrptr);

    return 0;
}