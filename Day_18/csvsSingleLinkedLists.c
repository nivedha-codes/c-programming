#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct Node
{
    char song[50];
    struct Node *next;
};
struct Node* readsongs()
{
    FILE *file;
    char line[50];

    struct Node *head = NULL;
    struct Node *temp = NULL;
    struct Node *newNode;   

    file = fopen("songs.csv", "r");

    if(file == NULL)
    {
        printf("File not found");
        return NULL;
    }
    while(fgets(line, sizeof(line), file))
    {
        newNode = (struct Node*)malloc(sizeof(struct Node));
        line[strcspn(line, "\n")] = '\0';
        strcpy(newNode->song, line);
        newNode->next = NULL;

        if(head == NULL)
        {
            head = newNode;
            temp = newNode;
        }
        else
        {
            temp->next = newNode;
            temp = newNode;
        }
    }
    fclose(file);
    return head;
}   
void playsongs(struct Node*head)
{
    struct Node *temp = head;
    printf("now playing: %s\n\n", temp->song);
    temp = temp->next;

    while(temp != NULL)
    {
        printf("Press Enter to play next song...\n");
        getchar();
        printf("Now playing: %s \n\n", temp->song);
        temp = temp->next;
    }
    printf("The playlist ended");
}
void freelist(struct Node*head)
{
    struct Node *temp = head;
    
    while(temp != NULL)
    {
        struct Node *next = temp->next;
        free(temp);
        temp = next;
    }
}   
int main()
{
    struct Node *head;
    head = readsongs();
    
    playsongs(head);
    freelist(head);
    return 0;
}