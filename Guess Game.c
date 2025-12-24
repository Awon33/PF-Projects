#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int secretNumber, guess, tries = 0;

    srand(time(NULL));  
    secretNumber = rand() % 100 + 1; 

    printf("I'm thinking of a number between 1 and 100. Can you guess what it is?\n");

    do
    {
        printf("Enter your guess: ");
        scanf("%d", &guess);
        tries++;

        if (guess > secretNumber)
        {
            printf("Your guess is too high. Try again.\n");
        }
        else if (guess < secretNumber)
        {
            printf("Your guess is too low. Try again.\n");
        }
    } while (guess != secretNumber);

    printf("You guessed it! The number was %d. It took you %d tries.\n", secretNumber, tries);

    return 0;
}

