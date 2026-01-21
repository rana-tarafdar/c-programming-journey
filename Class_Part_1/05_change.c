#include <stdio.h>

// Funtion prototype
    // int sum(int, int);


// Funtion definition
    // int sum(int x, int y)
    // {
    //     // printf("The sum is %d\n", x+y);
    //     return x + y;
    // }

    int change(int a);

    int change(int a) {
        a = 77; // Misnomer
        return 0;
    }

int main()
{
    // int c = sum(1,2); // Funtion call
    // printf("%d\n", c);
    int b = 22;
    change(b); // The value of b remains 22
    printf("b is %d", b);
    return 0;
}