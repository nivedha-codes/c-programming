#include <stdio.h>
#include <string.h>
#include <stdlib.h>
struct Node
{
    char song[50];
    struct Node *next;
};
int main()
{
    struct Node *song1;
    struct Node *song2;
    struct Node *song3;

    song1 = (struct Node *)malloc(sizeof(struct Node));
    song2 = (struct Node *)malloc(sizeof(struct Node));
    song3 = (struct Node *)malloc(sizeof(struct Node));

    strcpy(song1->song, "Vaseegara");
    strcpy(song2->song, "Munbe Vaa");
    strcpy(song3->song, "Mutta Kalaki");

    song1->next = song2;
    song2->next = song3;
    song3->next = NULL;

    struct Node *temp = song1;
    while(temp != NULL)
    {
        printf("%s\n", temp->song);
        temp = temp->next;
    }
    temp = song1;
    while(temp != NULL)
    {
        struct Node *next = temp->next;
        free(temp);
        temp = next;
    }
    return 0;
}