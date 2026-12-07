#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    srand(time(0));
    int guess, count = 0;
    int rnum = rand()%100;
    
    printf("== Guess the number game ==\n");
    printf("Enter the number between 1 and 100\n");

    while(count == 0)
    {
        printf("Enter your guess:");
        scanf("%d",&guess);

        if(guess < rnum && rnum - guess <= 10)
        {
            printf("Low! try again\n");
        }
        else if(guess > rnum && guess - rnum <= 10)
        {
            printf("High! try again\n");
        }
        else if(guess < rnum)
        {
            printf("Too low! try again\n");
        }
        else if(guess > rnum)
        {
            printf("Too high! try again\n");
        }
        else if(guess > 100)
        {
            printf("Your guess is above 100\n");
        }
        else if(guess == rnum)
        {
            count = 1;
            printf("correct, You guessed the number\n");
        } 
    }
    return 0;
}
