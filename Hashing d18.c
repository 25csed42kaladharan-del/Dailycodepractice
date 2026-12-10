#include<stdio.h>
#include<conio.h>
#define size 10

int hash[size];
int i,ch,key,pos;

void create()
{
    for(i=0;i<size;i++)
        hash[i]=-1;
    printf("Hash table created\n");
}

void insert()
{
    int count=0;
    printf("Enter element: ");
    scanf("%d",&key);

    pos=key%size;

    while(hash[pos]!=-1 && hash[pos]!=-2 && count<size)
    {
        pos=(pos+1)%size;
        count++;
    }

    if(count==size)
        printf("Hash table is full\n");
    else
    {
        hash[pos]=key;
        printf("Element inserted at position %d\n",pos);
    }
}

void find()
{
    int count=0;

    printf("Enter element to find: ");
    scanf("%d",&key);

    pos=key%size;

    while(hash[pos]!=-1 && count<size)
    {
        if(hash[pos]==key)
        {
            printf("Element found at position %d\n",pos);
            return;
        }

        pos=(pos+1)%size;
        count++;
    }

    printf("Element not found\n");
}

void delete_element()
{
    int count=0;

    printf("Enter element to delete: ");
    scanf("%d",&key);

    pos=key%size;

    while(hash[pos]!=-1 && count<size)
    {
        if(hash[pos]==key)
        {
            hash[pos]=-2;
            printf("Element deleted from position %d\n",pos);
            return;
        }

        pos=(pos+1)%size;
        count++;
    }

    printf("Element not found\n");
}

void display()
{
    printf("\nHash Table\n");

    for(i=0;i<size;i++)
    {
        if(hash[i]==-1)
            printf("%d : Empty\n",i);
        else if(hash[i]==-2)
            printf("%d : Deleted\n",i);
        else
            printf("%d : %d\n",i,hash[i]);
    }
}

void main()
{
    clrscr();

    create();

    printf("\n1. Insert");
    printf("\n2. Find");
    printf("\n3. Delete");
    printf("\n4. Display");
    printf("\n5. Exit\n");

    do
    {
        printf("\nEnter your choice: ");
        scanf("%d",&ch);

        switch(ch)
        {
            case 1:
                insert();
                break;

            case 2:
                find();
                break;

            case 3:
                delete_element();
                break;

            case 4:
                display();
                break;

            case 5:
                printf("Program terminated\n");
                break;

            default:
                printf("Invalid choice\n");
        }

    }while(ch!=5);

    getch();
}
