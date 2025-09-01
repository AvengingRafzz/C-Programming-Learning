/*
    Union
    Union is a used defined data type.
    The difference between structures and unions lies in the fact that in structure, each member has its own storge location, whereas members of a union uses a single shared memory location.
    This single shared memory location is equal to the size of its largest data member.
*/

#include <stdio.h>

union Student
{
    int id;
    int marks;
    char name;
};

int main()
{
    union Student s1;
    s1.id = 1;
    s1.name = 'R';
    s1.marks = 45;

    printf("id is %d\n", s1.id);
    printf("name is %s\n", s1.name);
    printf("marks is %d\n", s1.marks);

    return 0;
}