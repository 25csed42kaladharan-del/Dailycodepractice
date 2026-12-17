
#include<stdio.h>
#define size 10

int hash[size];

void initialize()
{
    int i;
    for(i=0;i<size;i++)
        hash[i]=-1;
}

void addContact()
{
    int id,index,i;

    printf("Enter contact ID: ");
    scanf("%d",&id);

    index=id%size;

    for(i=0;i<size;i++)
    {
        if(hash[index]==-1)
        {
            hash[index]=id;
            printf("Contact added successfully\n");
            return;
        }

        index=(index+1)%size;
    }

    printf("Hash table is full\n");
}

void searchContact()
{
    int id,index,i;

    printf("Enter contact ID to search: ");
    scanf("%d",&id);

    index=id%size;

    for(i=0;i<size;i++)
    {
        if(hash[index]==-1)
            break;

        if(hash[index]==id)
        {
            printf("Contact found at index %d\n",index);
            return;
        }

        index=(index+1)%size;
    }

    printf("Contact not found\n");
}

void display()
{
    int i;

    printf("\nContact Records:\n");

    for(i=0;i<size;i++)
    {
        if(hash[i]!=-1)
            printf("Index %d : %d\n",i,hash[i]);
        else
            printf("Index %d : Empty\n",i);
    }
}

void main()
{
    int ch;

    initialize();

    do
    {
        printf("\n1.Add Contact");
        printf("\n2.Search Contact");
        printf("\n3.Display Contacts");
        printf("\n4.Exit");
        printf("\nEnter your choice: ");
        scanf("%d",&ch);

        switch(ch)
        {
            case 1: addContact(); break;
            case 2: searchContact(); break;
            case 3: display(); break;
            case 4: printf("Exit"); break;
            default: printf("Invalid choice");
        }

    }while(ch!=4);
}
