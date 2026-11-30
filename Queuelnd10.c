
#include <stdio.h>
#include <stdlib.h>

struct node{
    int data;
    struct node *next;
};

struct node *front = NULL, *rear = NULL;

void enqueue(){
    int val;
    struct node *newnode;

    newnode = (struct node*)malloc(sizeof(struct node));

    if(newnode == NULL){
        printf("Overflow!\n");
        return;
    }

    printf("Enter the value: ");
    scanf("%d", &val);

    newnode->data = val;
    newnode->next = NULL;

    if(front == NULL && rear == NULL){
        front = rear = newnode;
    }
    else{
        rear->next = newnode;
        rear = newnode;
    }

    printf("%d inserted into the queue.\n", val);
}

void dequeue(){
    struct node *temp;

    if(front == NULL){
        printf("Queue Underflow!\n");
        return;
    }

    temp = front;
    printf("%d removed from the queue.\n", front->data);

    front = front->next;

    if(front == NULL){
        rear = NULL;
    }

    free(temp);
}

void display(){
    struct node *temp;

    if(front == NULL){
        printf("Queue is empty!\n");
        return;
    }

    temp = front;

    printf("Queue elements: ");

    while(temp != NULL){
        printf("%d\t", temp->data);
        temp = temp->next;
    }

    printf("\n");
}

int main(){
    int op;

    printf("1.Enqueue\n2.Dequeue\n3.Display\n4.Exit\n");

    do{
        printf("\nEnter the choice: ");
        scanf("%d", &op);

        switch(op){
            case 1:
                enqueue();
                break;

            case 2:
                dequeue();
                break;

            case 3:
                display();
                break;

            case 4:
                printf("Exiting...\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    }while(op != 4);

    return 0;
}
