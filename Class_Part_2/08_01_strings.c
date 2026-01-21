#include <stdio.h>

int main(){
    // char st [] = {'R','a','n','a','\0'};
    char st [] = {"Rana"}; // Same as doing
    for (int  i = 0; i < 4; i++)
    {
        printf("First character is %c \n", st[i]);
    }
    
    return 0;
}