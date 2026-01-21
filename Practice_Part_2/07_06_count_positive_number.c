// Write a program containing functions which counts the number of positive integers in an array.



#include <stdio.h>

    int count (int arr[], int n){
        int no_of_positive = 0;
        for (int i = 0; i < n; i++)
        {
            if (arr[i]>0)
            {
                no_of_positive ++;
            } 
        }
        return no_of_positive;
    }

int main()
{
    int arr[10] = {1, 2, 3, 4, -5, 6, -7, 8, 9, 10};
    int *ptr = arr;
    printf("The no of positive integer is %d", count(arr,10));
    return 0;
}
