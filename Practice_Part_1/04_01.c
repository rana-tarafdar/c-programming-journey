#include <stdio.h>

//  Multiplication Table

int main()
{
    int n, r;
    printf("multiplication table of:");
    scanf("%d", &n);
    printf("No. of table :");
    scanf("%d", &r);
    for (int i = 0; i <= r; i++)
    {
        printf("%d X %d = %d\n", n, i, i * n);
    }

    return 0;
}