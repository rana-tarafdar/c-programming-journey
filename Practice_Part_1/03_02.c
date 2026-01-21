#include <stdio.h>

int main(){
    int eng , beng , comp ;
    printf("Enter eng marks:\n");
    scanf("%d", &eng);
    printf("Enter beng marks:\n");
    scanf("%d", &beng);
    printf("Enter comp marks:\n");
    scanf("%d", &comp);
    printf("The marks are %d and %d and %d\n", eng, beng, comp);

    if(beng<33 || eng<33 || comp<33){
        printf("You'r failed due to less marks in individual subject(s).");
    } else if ((beng + eng + comp)/3 < 40) {
        printf("You are failed due to less percentage.\n");
    } else {
        printf("You'r passed.\n");
    }
    return 0;
}