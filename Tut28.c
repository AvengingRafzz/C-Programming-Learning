/*
    Structures
    Structures are user defined data types in C language.
    structures allows us to combine data of different data types together.
    create complex data contaning diverse information.
    they are similar to arrays but can store data of different data types whereas arrays store data of same data types.
*/
#include <stdio.h>

struct Student
{
    int id;
    int marks;
    char fav_char;
};

int main()
{
    struct Student Rafan, Harry;
    Harry.id = 1;
    Harry.marks = 15;
    Harry.fav_char = 'c';
    Rafan.id = 2;
    Rafan.marks = 25;
    Rafan.fav_char = 'c';
    printf("Student Information\n Harry\n id = %d\n marks = %d\n favourite character = %c\n", Harry.id, Harry.marks, Harry.fav_char);
    printf("Student Information\n Rafan\n id = %d\n marks = %d\n favourite character = %c\n", Rafan.id, Rafan.marks, Rafan.fav_char);

    return 0;
}