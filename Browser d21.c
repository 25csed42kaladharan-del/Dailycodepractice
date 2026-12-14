
#include<stdio.h>
#include<conio.h>
#include<string.h>
#define size 10

char stack[size][50];
int top=-1;

void visit()
{
    if(top==size-1)
    {
        printf("History is full\n");
        return;
    }

    top++;

    printf("Enter website name: ");
    scanf("%s",stack[top]);

    printf("Website visited successfully\n");
}

void goBack()
{
    if(top==-1)
    {
        printf("No previous history\n");
        return;
    }

    printf("Going back from: %s\n",stack[top]);
    top--;
}

void display()
{
    int i;

    if(top==-1)
    {
        printf("No browsing history\n");
        return;
    }

    printf("Browser History:\n");

    for(i=top;i>=0;i--)
        printf("%s\n",stack[i]);
}

void main()
{
    int ch;
    clrscr();

    do
    {
        printf("\n1.Visit Website");
        printf("\n2.Go Back");
        printf("\n3.Display History");
        printf("\n4.Exit");
        printf("\nEnter your choice: ");
        scanf("%d",&ch);

        switch(ch)
        {
            case 1: visit(); break;
            case 2: goBack(); break;
            case 3: display(); break;
            case 4: printf("Exit"); break;
            default: printf("Invalid choice");
        }

    }while(ch!=4);

    getch();
}
