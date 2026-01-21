#include <stdio.h>

int main(){
    char st[30];
    gets(st);
    // The entered string is stored in st 
    // printf("%s", st);
    // don't gives an automatic /n
    puts(st);
    // gives an automatic /n
    // printf("Boy\n");
    return 0;
}