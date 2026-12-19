
#include<stdio.h>
#define size 5

int parking[size];
int waiting[size];
int top=-1;
int front=-1,rear=-1;

void parkVehicle()
{
    int id;

    printf("Enter vehicle number: ");
    scanf("%d",&id);

    if(top==size-1)
    {
        if(rear==size-1)
        {
            printf("Parking and waiting area are full\n");
            return;
        }

        if(front==-1)
            front=0;

        waiting[++rear]=id;
        printf("Parking full. Vehicle added to waiting queue\n");
        return;
    }

    parking[++top]=id;
    printf("Vehicle parked successfully\n");
}

void removeVehicle()
{
    int i;

    if(top==-1)
    {
        printf("Parking area is empty\n");
        return;
    }

    printf("Vehicle removed: %d\n",parking[top]);
    top--;

    if(front!=-1)
    {
        parking[++top]=waiting[front++];

        printf("Waiting vehicle moved to parking\n");

        if(front>rear)
        {
            front=-1;
            rear=-1;
        }
    }
}

void displayParking()
{
    int i;

    if(top==-1)
    {
        printf("Parking area is empty\n");
        return;
    }

    printf("Parked Vehicles:\n");

    for(i=0;i<=top;i++)
        printf("%d\n",parking[i]);
}

void displayWaiting()
{
    int i;

    if(front==-1)
    {
        printf("No waiting vehicles\n");
        return;
    }

    printf("Waiting Vehicles:\n");

    for(i=front;i<=rear;i++)
        printf("%d\n",waiting[i]);
}

void main()
{
    int ch;

    do
    {
        printf("\n1.Park Vehicle");
        printf("\n2.Remove Vehicle");
        printf("\n3.Display Parked Vehicles");
        printf("\n4.Display Waiting Vehicles");
        printf("\n5.Exit");
        printf("\nEnter your choice: ");
        scanf("%d",&ch);

        switch(ch)
        {
            case 1: parkVehicle(); break;
            case 2: removeVehicle(); break;
            case 3: displayParking(); break;
            case 4: displayWaiting(); break;
            case 5: printf("Exit"); break;
            default: printf("Invalid choice");
        }

    }while(ch!=5);
}
