
#include<stdio.h>
#include<conio.h>
#define size 10

int queue[size];
int front=-1,rear=-1;

void addPatient()
{
    int id;

    if(rear==size-1)
    {
        printf("Queue is full\n");
        return;
    }

    printf("Enter patient ID: ");
    scanf("%d",&id);

    if(front==-1)
        front=0;

    rear++;
    queue[rear]=id;

    printf("Patient added successfully\n");
}

void treatPatient()
{
    if(front==-1 || front>rear)
    {
        printf("No patients available\n");
        return;
    }

    printf("Treating Patient ID: %d\n",queue[front]);
    front++;

    if(front>rear)
    {
        front=-1;
        rear=-1;
    }
}

void display()
{
    int i;

    if(front==-1)
    {
        printf("No patients in queue\n");
        return;
    }

    printf("Waiting Patients:\n");

    for(i=front;i<=rear;i++)
        printf("%d ",queue[i]);

    printf("\n");
}

void main()
{
    int ch;
    clrscr();

    do
    {
        printf("\n1.Add Patient");
        printf("\n2.Treat Patient");
        printf("\n3.Display Patients");
        printf("\n4.Exit");
        printf("\nEnter your choice: ");
        scanf("%d",&ch);

        switch(ch)
        {
            case 1: addPatient(); break;
            case 2: treatPatient(); break;
            case 3: display(); break;
            case 4: printf("Exit"); break;
            default: printf("Invalid choice");
        }

    }while(ch!=4);

    getch();
}
