#include <stdio.h>

int main()
{
    int i = 5;
    printf("The value of %d\n", i);
    i = i + 5; // 10
    printf("The value of %d\n", i);
    
    printf("The value of %d\n", i++); //10
    printf("The value of %d\n", i); //11

    i +=2; // same as i = i + 2
    printf("The value of %d\n", i); // 13


    // i++ prints i first and then increments i (Post increment Oprator)
    // ++i increments i first and then prints i (Post increment Oprator)

    return 0;
}