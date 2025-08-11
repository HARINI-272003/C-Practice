#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main()
{
    srand(time(NULL));

    int guess = 0, tries = 0, min = 1, max = 100;
    int answer = (rand() % (max - min + 1)) + min;

    printf("*** NUMBER GUESSING GAME ***\n");

    do
    {
        printf("Guess the number between %d - %d: ", min, max);
        scanf("%d", &guess);
        
            if(guess < min || guess> max)
            {
                printf("Invalid Input !!!\n");
            }
        tries++;

        if(guess < answer)
        {
            printf("TOO LOW GUESS\n");
        }
        else if(guess > answer)
        {
            printf("TOO HIGH GUESS\n");
        }
        else
        {
            printf("CORRECT\n");
        }

    } while (guess != answer);
    
    printf("The answer is %d\n", answer);
    printf("It took you %d tries", tries);
    return 0;
}