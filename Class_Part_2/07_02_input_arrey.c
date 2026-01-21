#include <stdio.h>

int main(){
    int marks[3];
    printf("Enter marks of 5 student\n");

    // scanf("%d", &marks[0]);
    // scanf("%d", &marks[1]);
    // scanf("%d", &marks[2]);

    for (int i = 0; i < 3; i++)
    {
        scanf("%d", &marks[i]);
    }
    
    for (int i = 0; i < 3; i++)
    {
        printf("The value of marks at index %d is %d\n", i , marks[i]);
    }
    
    printf("Marks 0 and Marks 1 is %d & %d", marks[0],marks[1]);
    
    return 0;
}