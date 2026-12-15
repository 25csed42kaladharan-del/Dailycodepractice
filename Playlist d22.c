
#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct node
{
    char song[50];
    struct node *prev,*next;
};

struct node *head=NULL,*current=NULL;

void addSong()
{
    struct node *newnode,*temp;

    newnode=(struct node*)malloc(sizeof(struct node));

    printf("Enter song name: ");
    scanf("%s",newnode->song);

    newnode->prev=NULL;
    newnode->next=NULL;

    if(head==NULL)
        head=newnode;
    else
    {
        temp=head;

        while(temp->next!=NULL)
            temp=temp->next;

        temp->next=newnode;
        newnode->prev=temp;
    }

    if(current==NULL)
        current=newnode;

    printf("Song added successfully\n");
}

void deleteSong()
{
    struct node *temp;
    char name[50];

    if(head==NULL)
    {
        printf("Playlist is empty\n");
        return;
    }

    printf("Enter song to delete: ");
    scanf("%s",name);

    temp=head;

    while(temp!=NULL && strcmp(temp->song,name)!=0)
        temp=temp->next;

    if(temp==NULL)
    {
        printf("Song not found\n");
        return;
    }

    if(temp->prev!=NULL)
        temp->prev->next=temp->next;
    else
        head=temp->next;

    if(temp->next!=NULL)
        temp->next->prev=temp->prev;

    if(current==temp)
        current=temp->next;

    if(current==NULL)
    {
        current=head;
        while(current!=NULL && current->next!=NULL)
            current=current->next;
    }

    free(temp);
    printf("Song deleted successfully\n");
}

void playNext()
{
    if(current==NULL)
    {
        printf("Playlist is empty\n");
        return;
    }

    if(current->next==NULL)
    {
        printf("No next song available\n");
        return;
    }

    current=current->next;
    printf("Playing: %s\n",current->song);
}

void display()
{
    struct node *temp=head;

    if(temp==NULL)
    {
        printf("Playlist is empty\n");
        return;
    }

    printf("\nMusic Playlist:\n");

    while(temp!=NULL)
    {
        printf("%s\n",temp->song);
        temp=temp->next;
    }
}

void main()
{
    int ch;

    do
    {
        printf("\n1.Add Song");
        printf("\n2.Delete Song");
        printf("\n3.Play Next Song");
        printf("\n4.Display Playlist");
        printf("\n5.Exit");
        printf("\nEnter your choice: ");
        scanf("%d",&ch);

        switch(ch)
        {
            case 1: addSong(); break;
            case 2: deleteSong(); break;
            case 3: playNext(); break;
            case 4: display(); break;
            case 5: printf("Exit"); break;
            default: printf("Invalid choice");
        }

    }while(ch!=5);
}
