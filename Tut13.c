/*
    goto statement
    The goto statement in C allows you to transfer control to a labeled statement within the same function. The goto statement is followed by a label, which is a user-defined identifier followed by a colon (:). The label is placed at a specific location within the same function where you want to transfer control.
*/

#include <stdio.h>

int main()
{
label:
    printf("label is deployed here.\n");
    goto end;
    goto label;
end:
    printf("We are at end.\n");

    // goto statement is used very less in programs compared to other statements since it is very confusing.

    return 0;
}
