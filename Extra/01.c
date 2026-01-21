#include <stdio.h>

int main(){
    int x , a = 3 , b = 5;
    printf("Enter a number:\n");
    scanf("%d",&x);
    if(x%a == 0 && x%b == 0){
        printf("FizzBuzz\n");
    } else if (x%a == 0)
    {
        printf("Fizz\n");
    } else if (x%b == 0){
        printf("Buzz\n");
    } else {
        printf ("Not divisible\n");
    }
    
    return 0;
}