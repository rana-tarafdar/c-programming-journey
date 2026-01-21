#include <stdio.h>

int main(){
    int x , a = 3 , b = 5, c = 7;
    printf("Enter a number:\n");
    scanf("%d",&x);

    if (x % a == 0){
        printf("Fizz");
    }
    if (x % b == 0){
        printf("Bizz");
    }
    if (x % c == 0){
        printf("Jizz");
    }
    if ((x % a != 0) && (x % b != 0) && (x % c != 0)){
        printf("Not divisible");
    }
    return 0;
}