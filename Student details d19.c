
#include<stdio.h>
#include<stdlib.h>

struct node
{
    int roll;
    char name[30];
    struct node *next;
};

struct node *head=NULL;

void insert()
{
    struct node *newnode,*temp;
    newnode=(struct node*)malloc(sizeof(struct node));

    printf("Enter roll number: ");
    scanf("%d",&newnode->roll);

    printf("Enter name: ");
    scanf("%s",newnode->name);

    newnode->next=NULL;

    if(head==NULL)
        head=newnode;
    else
    {
        temp=head;
        while(temp->next!=NULL)
            temp=temp->next;
        temp->next=newnode;
    }
    printf("Record inserted\n");
}

void display()
{
    struct node *temp=head;

    if(temp==NULL)
    {
        printf("No records found\n");
        return;
    }

    while(temp!=NULL)
    {
        printf("\nRoll Number: %d",temp->roll);
        printf("\nName: %s\n",temp->name);
        temp=temp->next;
    }
}

void search()
{
    int key,found=0;
    struct node *temp=head;

    printf("Enter roll number to search: ");
    scanf("%d",&key);

    while(temp!=NULL)
    {
        if(temp->roll==key)
        {
            printf("Student Found\n");
            printf("Name: %s\n",temp->name);
            found=1;
            break;
        }
        temp=temp->next;
    }

    if(found==0)
        printf("Student not found\n");
}

void delete()
{
    int key;
    struct node *temp=head,*prev=NULL;

    printf("Enter roll number to delete: ");
    scanf("%d",&key);

    while(temp!=NULL && temp->roll!=key)
    {
        prev=temp;
        temp=temp->next;
    }

    if(temp==NULL)
    {
        printf("Record not found\n");
        return;
    }

    if(prev==NULL)
        head=temp->next;
    else
        prev->next=temp->next;

    free(temp);
    printf("Record deleted\n");
}

void main()
{
    int ch;

    do
    {
        printf("\n1.Insert\n2.Display\n3.Search\n4.Delete\n5.Exit");
        printf("\nEnter your choice: ");
        scanf("%d",&ch);

        switch(ch)
        {
            case 1: insert(); break;
            case 2: display(); break;
            case 3: search(); break;
            case 4: delete(); break;
            case 5: printf("Exit"); break;
            default: printf("Invalid choice");
        }
    }while(ch!=5);
}
