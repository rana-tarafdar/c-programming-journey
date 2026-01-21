#include <stdio.h>

int main(){
    // int cgpa[3] = {9,8,7};
    int cgpa[] = {7,5,8,3,9,3,6,4};


    for (int i = 0; i < 3; i++)
    {
        printf("The value of arrey at index %d is %d\n", i , cgpa[i]);
    }
    
    return 0;
}