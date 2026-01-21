#include <stdio.h>

void reverse(int arr[], int n);
void reverse(int arr[], int n)
{
    int left = 0, right = n - 1;
    while (left < right)
    {
        int temp;
        temp = arr[left];
        arr[left] = arr[right];
        arr[right] = temp;
        left++;
        right--;
    }
}
int main()
{

    int arr[5];
    int n = sizeof(arr) / sizeof(arr[0]);
    printf("Enter values to swap in between arrays~~\n");
    for (int i = 0; i < n; i++)
    {
        printf("Enter %dth number :-", i + 1);
        scanf("%d", &arr[i]);
    }

    printf("\nBefore :");
    for (int i = 0; i < n; i++)
    {
        printf(" %d", arr[i]);
    }
    
    reverse(arr, n);

    printf("\nAfter  :");
    for (int i = 0; i < n; i++)
    {
        printf(" %d", arr[i]);
    }

    return 0;
}

// dreaming :)