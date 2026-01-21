#include <stdio.h>

int main()
{
    int a = 0, b = 1;
    printf("The valu of a and b is %d\n", a && b);
    // Both have to be 'true/same' then it will show true !
    printf("The valu of a or b is %d\n", a || b);
    // If one of them is true , then it will show true !
    printf("The valu of not(a) is %d\n", !a);
    // Changes the value ! true > false !! false > true !!

    if(a && b){
        printf("Both are same.\n");
    }else{
        printf("Both are not same.\n");
    }

    // is same as writing...

    if(a){
        if(b){
            printf("both are same.\n");
        }else{
            printf("both are not same.\n");
        }
    }else{
        if(a){
            printf("both are same.\n");
        }else{
            printf("both are not same.\n");
        }
    }

    // so, && is better and easy.
    return 0;
}
