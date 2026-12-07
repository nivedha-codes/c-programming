#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <time.h>

int main()
{
    srand(time(0));
    int guess, random;
    int rnum = rand()%100;
    // int rand = rnum%100;
    bool win;

    
    // printf("the random number is: %d\n", rand);

    printf("== Guess the number game ==\n");
    printf("enter the number between 1 and 100\n");

    while(win == false)
    {
    printf("Enter your guess:");
    scanf("%d",&guess);

    if(guess < rnum)
    {
        printf("too low! try again\n");
    }
    if(guess > rnum)
    {
        printf("too high! try again\n");
    }
    if(guess == rnum)
    {
        win = true;
        printf("correct, you guessed the number");
    }
    }
    return 0;
}