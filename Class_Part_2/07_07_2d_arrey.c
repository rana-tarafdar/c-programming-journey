#include <stdio.h>

int main(){
    int arr[3][2];
    for (int i = 0; i < 3; i++)
    {
        for (int p = 0; p < 2; p++)
        {
            printf("Enter the value of arr[%d][%d]", i,p);
            scanf("%d", &arr[i][p]);
        }
        
    };
    // for (int i = 0; i < 3; i++)
    // {
    //     for (int p = 0; p < 2; p++)
    //     {
    //         printf("The value of arr[%d][%d] is %d\n", i,p, arr[i][p]);
    //     }   
    // }
    
    for (int i = 0; i < 3; i++)
    {
        for (int p = 0; p < 2; p++)
        {
            printf("%d ", arr[i][p]);
        }
        printf("\n ");
    }

    return 0;
}