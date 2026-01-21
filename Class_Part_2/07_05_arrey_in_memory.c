#include <stdio.h>

int main(){
    int marks[3];
    printf("Enter marks of 5 student\n");


    for (int i = 0; i < 3; i++)
    {
        scanf("%d", &marks[i]);
    }
    
    for (int i = 0; i < 3; i++)
    {
        printf("The addresss of marks at index %d is %u\n", i , &marks[i]);
    }
    
    return 0;
}