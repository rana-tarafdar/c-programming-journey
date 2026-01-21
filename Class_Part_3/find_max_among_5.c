#include <stdio.h>

int main()
{
    int arr[5], n = 5;
    printf("~~Enter 5 integer numbers~~\n");
    for (int i = 0; i < n; i++)
    {
        printf("Enter the %dth number\n", i + 1);
        scanf("%d", &arr[i]);
    }

    int bucket = arr[0];
    for (int j = 1; j < n; j++)
    {
        if (arr[j] > bucket)
        {
            bucket = arr[j];
        }
    }

    printf("The largest number is %d\n", bucket);

    return 0;
}
