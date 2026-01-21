#include <stdio.h>

int main(){
    int arr[7] = {1,2,3,4,5,6,7};
    int even = 0 , odd = 0;
    int n = sizeof(arr) / sizeof(arr[0]);
    for (int i = 0; i < n; i++)
    {
        if (arr[i] % 2 == 0)
        even++;
        else
        odd ++;
    }
    printf("Total Even number is %d\n", even);
    printf("Total Odd number is %d\n", odd);
    return 0;
}