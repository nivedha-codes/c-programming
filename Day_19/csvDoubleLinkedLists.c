#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <conio.h>
struct Node
{
    char song[50];
    struct Node *next;
    struct Node *prev;
};
struct Node* readsongs()
{
    FILE *file;
    char line[50];

    struct Node *head = NULL;
    struct Node *tail = NULL;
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
        newNode->prev = NULL;

        if(head == NULL)
        {
            head = newNode;
            tail = newNode;
            head->next = head;
            head->prev = head;
        }
        else
        {
            newNode->next = head;
            newNode->prev = tail;
            tail->next = newNode;
            head->prev = newNode;
            tail = newNode;
        }
    }
    fclose(file);
    return head;
}   
void playsongs(struct Node*head)
{
    struct Node *temp = head;
    int key;

    while(1)
    {
        system("cls");
        printf("Now playing: %s\n", temp->song);

        key = getch();
        if(key == 224)
        {
            key = getch();
            if(key == 77)
            {
                temp = temp->next;
            }
            else if(key == 75)
            {
                temp = temp->prev;
            }
        }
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