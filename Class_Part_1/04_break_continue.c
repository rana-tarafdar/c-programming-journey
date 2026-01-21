#include <stdio.h>

int main(){
    for (int i = 1; i <= 6; /*<=this is iteration */ i++)
    {
        if (i == 5)
        {
            // break; // Exit loop !
            continue; // Skip this iteration now (skips ! start the next loop)
        }
        
        printf("i is %d\n", i);
    }
    
    return 0;
}