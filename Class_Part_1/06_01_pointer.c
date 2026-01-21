#include <stdio.h>

int main(){
    int i = 72;
    int *j = &i; // j is a pointer pointing to i (j is an integer pointer)
    int k = 67;
    printf("the address of i is %p\n", &i);
    printf("the address of i is %p\n", j);
    printf("the address of i is %p\n", &k);

    printf("The value of address j is %d\n", *j);
    return 0;
}