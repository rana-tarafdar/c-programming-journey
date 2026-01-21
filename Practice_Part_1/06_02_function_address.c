#include <stdio.h>

int returning_5(int *b);
int returning_5(int *b){
    printf("The value of b is %d \n", b);
    printf("The value at b is %d \n", *b);
    return 5;
}
int main(){
    int a = 11;
    int *b = &a;
    printf("The addres of value i is %d \n", &a); 
    printf("The value of i is %d \n", *b); 
    returning_5(b);
    return 0;
}