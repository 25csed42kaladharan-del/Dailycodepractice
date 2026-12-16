
#include<stdio.h>
#include<stdlib.h>

struct node
{
    int id;
    struct node *left,*right;
};

struct node* insert(struct node *root,int id)
{
    if(root==NULL)
    {
        root=(struct node*)malloc(sizeof(struct node));
        root->id=id;
        root->left=NULL;
        root->right=NULL;
        return root;
    }

    if(id<root->id)
        root->left=insert(root->left,id);
    else if(id>root->id)
        root->right=insert(root->right,id);
    else
        printf("Book ID already exists\n");

    return root;
}

void search(struct node *root,int id)
{
    if(root==NULL)
    {
        printf("Book not found\n");
        return;
    }

    if(root->id==id)
        printf("Book found\n");
    else if(id<root->id)
        search(root->left,id);
    else
        search(root->right,id);
}

void display(struct node *root)
{
    if(root!=NULL)
    {
        display(root->left);
        printf("%d ",root->id);
        display(root->right);
    }
}

void main()
{
    struct node *root=NULL;
    int ch,id;

    do
    {
        printf("\n1.Add Book");
        printf("\n2.Search Book");
        printf("\n3.Display Books");
        printf("\n4.Exit");
        printf("\nEnter your choice: ");
        scanf("%d",&ch);

        switch(ch)
        {
            case 1:
                printf("Enter Book ID: ");
                scanf("%d",&id);
                root=insert(root,id);
                break;

            case 2:
                printf("Enter Book ID to search: ");
                scanf("%d",&id);
                search(root,id);
                break;

            case 3:
                printf("Book IDs: ");
                display(root);
                printf("\n");
                break;

            case 4:
                printf("Exit");
                break;

            default:
                printf("Invalid choice");
        }

    }while(ch!=4);
}
