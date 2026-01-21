#include <stdio.h>

int main(){
    int a = 11;
    int *b = &a;
    printf("The addres of value i is %d\n", &a); 
    printf("The value of i is %d", *b); 

    return 0;
}