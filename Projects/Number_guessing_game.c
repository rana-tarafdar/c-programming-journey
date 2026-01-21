#include <stdio.h>
#include <stdlib.h> // For rand() and srand()
#include <time.h>   // For time()

int main()
{
    // Seed the random number generator using current time
    srand(time(0));

    // Generate a random number between 0 and 100
    int randomNumber = rand() % 101;
    int guessed;
    int no_of_guesses = 0;

    do
    {
        printf("Guess a number:\n");
        scanf("%d", &guessed);

        no_of_guesses++;

        if (randomNumber < guessed)
        {
            printf("Lower number please.\n");
        }
        else if (randomNumber > guessed)
        {
            printf("Higher number please.\n");
        }
        else
        {
            printf("Congratulations\n");
            printf("Number of total guesses : %d\n", no_of_guesses);
            break;
        }

    } while (randomNumber != guessed);

    // printf("Random number between 0 and 100: %d\n", randomNumber);

    return 0;
}
