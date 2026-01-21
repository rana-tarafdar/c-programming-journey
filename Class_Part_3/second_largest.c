#include <stdio.h>

int main()
{
    int arr[5] = {1, 2, 3, 4, 5};
    int largest = arr[0], second_largest = arr[0];
    int n = sizeof(arr) / sizeof(arr[0]);
    for (int i = 0; i < n; i++) {
        if (arr[i] > largest) {
            second_largest = largest;
            largest = arr[i];
        } else if (arr[i] > second_largest && arr[i] != largest) {
            second_largest = arr[i];
        }
    }
    printf("Largest element %d\n", largest);
    printf("Second Largest element %d\n", second_largest);
    return 0;
}