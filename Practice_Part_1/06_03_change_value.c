#include <stdio.h>

int ten_times(int *x);
int ten_times(int *x){
    return *x = *x*10;
}
int main(){
    int a = 11;
    int *b = &a;
    printf("The addres of value i is %d\n", &a); 
    printf("The value of i is %d\n", *b);
    printf("Value of i after function %d\n", ten_times(&a));
    printf("The value of i is %d\n", *b);
    return 0;
}