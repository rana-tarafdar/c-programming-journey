#include <stdio.h>

//  Multiplication Table reverse

int main()
{
    int n= 10;
    // printf("multiplication table of:");
    // scanf("%d", &n);
    // printf("No. of table :");
    // scanf("%d", &r);
    for (int i = n; i; i--)
    {
        printf("%d X %d = %d\n", n, i, i * n);
    }

    return 0;
}