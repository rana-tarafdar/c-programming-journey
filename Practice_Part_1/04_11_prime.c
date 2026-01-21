#include <stdio.h>

int main()
{
    int n = 8, not_prime = 0, i = 2;
    if (n == 0 || n == 1)
    {
        not_prime = 0;
    }
    else
    {

        // WHILE

        // while (i < n)
        // {
        //     if (n%i == 0 && n != 2)
        //     {
        //         not_prime = 1;
        //         break;
        //     }

        //     i++;
        // }
        
        // DO WHILE

        do
        {
            if (n % i == 0 && n != 2)
            {
                not_prime = 1;
                break;
            }
        } while (i < n);
    }
    if (not_prime)
    {
        printf("%d is not prime\n", n);
    }
    else
    {
        printf("%d is prime\n", n);
    }
    return 0;
}