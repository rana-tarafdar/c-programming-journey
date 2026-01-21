#include <stdio.h>

// Sum of first 10 natural numbers

int main()
{
    int i = 1, sum = 0;
    while (i <= 10)
    {
        sum += i;
        i++;
    }
    printf("The sum of first 10 natural numbers is: %d\n", sum);
    return 0;
}

// bonus
// int n = 10;
// int sum = n * (n + 1) / 2;
