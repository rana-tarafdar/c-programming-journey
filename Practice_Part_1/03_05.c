#include <stdio.h>

int main()
{
    char character;
    printf("Enter a character:\n");
    scanf("%c", &character);
    if (character >= 65 && character <= 90)
    {
        printf("Your character is not in lowercase.\n");
    }
    else if (character >= 97 && character <= 122)
    {
        printf("Your character is in lowercase.\n");
    }
    else
    {
        printf("Enter a valid Character.\n");
    }
    return 0;
}