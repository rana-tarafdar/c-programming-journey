#include <stdio.h>

int main(){
    int r = 69;
    int *a = &r;
    int **t = &a;
    printf("The value of a at t is %d\n", **t);
    return 0;
}