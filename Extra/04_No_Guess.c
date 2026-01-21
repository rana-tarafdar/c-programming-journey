#include <stdio.h>

int main()
{
    int sec_num = 7, user_g;
    printf("Enter your guess:\n");
    scanf("%d", &user_g);
    if (sec_num < user_g)
    {
        printf("Too high! Try lower next time.\n");
    }
    else if (sec_num > user_g)
    {
        printf("Too low! Try higher next time.\n");
    }
    else
    {
        printf("Correct! You guessed it!\n");
    }

    return 0;
    
}