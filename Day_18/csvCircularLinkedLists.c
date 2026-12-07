#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct node
{
    char song[50];
    struct node *next;
};
struct node* readsongs()
{
    FILE *file;
    char line[50];

    struct node *head = NULL;
    struct node *temp = NULL;
    struct node *newnode;

    file = fopen("songs.csv", "r");

    if(file == NULL)
    {
        printf("file not found");
        return NULL;
    }
    while(fgets(line, sizeof(line), file))
    {
        newnode = (struct node*)malloc(sizeof(struct node));
        line [strcspn(line, "\n")] = '\0';
        strcpy(newnode->song, line);
        newnode->next = head;

        if(head == NULL)
        {
            head = newnode;
            temp = newnode;
        }
        else
        {
            temp->next = newnode;
            temp = newnode;
        }
    }
    temp->next = head;
    fclose(file);
    return head;
}
void playSongs(struct node*head)
{
    struct node *temp = head;
    printf("now playing: %s\n\n", temp->song);
    temp = temp->next;
    while(1)
    {
        printf("Press Enter to play next song...\n");
        getchar();
        printf("Now playing: %s \n\n", temp->song);
        temp = temp->next;
    }
}
void freeList(struct node *head)
{
    struct node *temp = head;
    struct node *next;

    if(head == NULL)
    {
        return;
    }
    while(temp->next != head)
    {
        next = temp->next;
        free(temp);
        temp = next;
    }
    free(temp);
}
int main()
{
    struct node *head;

    head = readsongs();
    playSongs(head);    
    freeList(head);
    return 0;
}