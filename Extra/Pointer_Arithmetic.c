#include <stdio.h>

int main(){
    int arr[5] = {10,20,30,40,50};
    int *pointer = arr; // Pointing to the first element of the array
    printf("Initial pointer address: %d, Value: %d\n",pointer, *pointer);
    pointer++; // Move to the next integer (4 bytes ahead)
    printf("After incrementing pointer address: %d, Value: %d\n",pointer, *pointer);
    pointer += 2; // Move two integers ahead (8 bytes ahead)
    printf("After adding 2 to pointer address: %d, Value: %d\n",pointer, *pointer);
    pointer--; // Move back to the previous integer (4 bytes back)
    printf("After decrementing pointer address: %d, Value: %d\n",pointer, *pointer);
    return 0;
}