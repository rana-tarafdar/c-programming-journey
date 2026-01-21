#include <stdio.h>
#include <string.h>

int main()
{
    char st[] = "Ankan";
    char target[30];
    strcpy(target, st); // This function is used to copy the content of second string into first string passed to it.
    printf("St is : %s\n", st);
    printf("Target is : %s\n", target);
    return 0;
}