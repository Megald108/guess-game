#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int guess, tries, min, max, answer;

    min = 1;
    max = 100;
    tries = 0;

    srand(time(NULL));

    answer = (rand() % (max - min + 1)) + min;

    printf("*** WELCOME TO NUMBER GUESSING GAME *** \n");

    /*while (guess != answer)
    {
        printf("enter a random number between %d to %d : \n", min, max);
        scanf("%d", &guess);

        tries++;

        if (guess < answer)
        {
            printf("TRY HIGHER \n");
        }
        else if (guess > answer)
        {
            printf("TRY LOWER\n");
        }
        else{
            printf("CORRECT\n");
        }

    }*/

    do
    {
        printf("enter a random number between %d to %d : ", min, max);
        scanf("%d", &guess);

        tries++;

        if (guess < answer)
        {
            printf("TRY HIGHER \n");
        }
        else if (guess > answer)
        {
            printf("TRY LOWER\n");
        }
        else{
            printf("CORRECT!\n");
        }

    } while (guess != answer);
    

    if (tries == 1)
    {
        printf("first try!");
    }
    else{
        printf("it took you %d tries. \n", tries);
    }
    
    
    
    return 0;
}