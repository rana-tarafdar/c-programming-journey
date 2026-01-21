// Write a program containing a function which reverses the array passed to it.


#include <stdio.h>

void printarray(int a[], int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }
    printf("\n");
}

void reverse(int arr[], int n)
{
    int temp;
    for (int i = 0; i < n / 2; i++)
    {
        temp = arr[i];
        arr[i] = arr[n - i - 1];
        arr[n - i - 1] = temp;
    }
};

int main()
{
    int arr[] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    int n = sizeof(arr) / sizeof(arr[0]);// “Total size of box” ÷ “Size of one item” = “Number of items in the box”
    printarray(arr, n);
    reverse(arr, n);
    printarray(arr, n);
    return 0;
}

// this took me around 60 minutes :)