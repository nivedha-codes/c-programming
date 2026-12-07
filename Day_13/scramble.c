#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>
void shuffle(char shuffled[], char word[])
{
    int i, j;
    int len = strlen(word);
    strcpy(shuffled, word);
    srand(time(0));
    for(i=0;i<len;i++)
    {
        j = rand()%len;
        char temp = shuffled[i];
        shuffled[i] = shuffled[j];
        shuffled[j] = temp;
    }
}
void checkword(char guess[], char word[])
{
    if(strcmp(guess, word)==0)
    {
        printf("correct word!");
    }
    else
    {
        printf("wrong word! The correct word is %s", word);
    }
}
int main()
{
    char word[]="hello";
    char guess[20];
    char shuffled[20];

    shuffle(shuffled, word);

    printf("Guess the word!\n");
    printf("Shuffled word: %s\n", shuffled);
    printf("Enter your guess:");
    scanf("%s", guess);

    checkword(guess, word);
    return 0;
}