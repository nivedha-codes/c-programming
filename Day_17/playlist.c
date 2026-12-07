#include <stdio.h>
#include <string.h>
struct node
{
    char song[50];
    struct node *next;
};
int main()
{
    struct node song1, song2, song3;

    strcpy(song1.song, "vaseegara");
    strcpy(song2.song, "munbe vaa");
    strcpy(song3.song, "mutta kalaki");

    song1.next = &song2;
    song2.next = &song3;
    song3.next = NULL;

    struct node *temp = &song1;

    while(temp != NULL)
    {
        printf("%s\n", temp->song);
        temp = temp->next;
    }
    return 0;

}   