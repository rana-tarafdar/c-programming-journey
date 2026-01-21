#include <stdio.h>

int sum_natrual(int);

int sum_natrual(int n)
{
    if (n == 1)
    {
        return 1;
    }  
    // sum(n) =1 + 2 + 3 + 4 + 5 + ....... n-1 + n
    // sum(n) = sum(n-1) + n
    return sum_natrual(n-1) + n;
}

int main()
{
    int x = 3;
    printf("The sum of first %d natrual number in %d is %d",x,x, sum_natrual(x));
    return 0;
}