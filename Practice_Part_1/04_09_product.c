#include <stdio.h>

int main(){
    int product = 1, n =6 , i = 1;
    while (i <= n)
    {
        product *= i;
        i ++;
    }
    printf("The product is =%d\n", product);
    
    return 0;
}