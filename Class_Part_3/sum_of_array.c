#include <stdio.h>

int main(){
    int n = 10, sum = 0;
    int arr[10] = {1,2,3,4,5,6,7,8,9,10};
    for (int i = 0; i < n; i++)
    {
        sum += arr[i];
    }
    printf("Sum of the array is %d\n", sum);
    return 0;
}