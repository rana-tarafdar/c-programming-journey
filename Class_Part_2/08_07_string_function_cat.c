#include <stdio.h>
#include <string.h>

int main(){
    char r1[20] = "Rana";
    char r2[20] = " Tarafdar";
    printf("Before cat function r1 : %s\n",r1);
    strcat(r1,r2); // This function is used to concatenate two strings.
    // s1 now contains "Rana Tarafdar"
    printf("After cat function r1 : %s\n",r1);
    printf("r2 : %s\n",r2);
    return 0;
}