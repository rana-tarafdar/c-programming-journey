#include <stdio.h>

int main(){
    int m1[3][3] = {{1,2,2},{2,1,2},{2,2,1}};
    int m2[3][3] = {{1,2,2},{2,1,2},{2,2,1}};
    int sum[3][3];
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            sum[i][j] = m1[i][j] + m2[i][j];
        }
        
    }
    printf("Sum =\n");
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            printf("%d  ", sum[i][j]);
        }
        printf("\n");
    }
    return 0;
}