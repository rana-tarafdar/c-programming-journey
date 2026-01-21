#include <stdio.h>

int main(){
    int i = 1, r ;
    scanf("%d",&r);
    do {
        printf("%d\n", i);
        i++;
    } while (i <= r) ;
    return 0;
}