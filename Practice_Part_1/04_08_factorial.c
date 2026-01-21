#include <stdio.h>

int main(){
    
    //4! = 1 X 2 X 3 X 4
    //8! = 1 X 2 X 3 X 4 X 5 X 6 X 7 X 8
    //n! = 1 X 2 X 3 X 4 X 5 X 6..... X n
    // 0! = 1

    int product = 1, n = 5;
    for (int i = 1; i <= n; i++)
    {
        product *= i;
    }
    printf("The factorial is %d", product);
    return 0;
} 