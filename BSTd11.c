
#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *left;
    struct node *right;
};

struct node *create(struct node *tree,int x)
{
    if(tree==NULL)
    {
        tree=(struct node *)malloc(sizeof(struct node));
        tree->data=x;
        tree->left=NULL;
        tree->right=NULL;
    }
    else if(x<tree->data)
    {
        tree->left=create(tree->left,x);
    }
    else
    {
        tree->right=create(tree->right,x);
    }
    return tree;
}

struct node *deletes(struct node *tree,int x)
{
    struct node *temp;

    if(tree==NULL)
    {
        return NULL;
    }

    if(x<tree->data)
    {
        tree->left=deletes(tree->left,x);
    }
    else if(x>tree->data)
    {
        tree->right=deletes(tree->right,x);
    }
    else
    {
        if(tree->left==NULL && tree->right==NULL)
        {
            free(tree);
            return NULL;
        }

        if(tree->left==NULL)
        {
            temp=tree->right;
            free(tree);
            return temp;
        }

        if(tree->right==NULL)
        {
            temp=tree->left;
            free(tree);
            return temp;
        }

        temp=tree->right;

        while(temp->left!=NULL)
        {
            temp=temp->left;
        }

        tree->data=temp->data;
        tree->right=deletes(tree->right,temp->data);
    }

    return tree;
}

void preorder(struct node *tree)
{
    if(tree!=NULL)
    {
        printf("%d ",tree->data);
        preorder(tree->left);
        preorder(tree->right);
    }
}

void inorder(struct node *tree)
{
    if(tree!=NULL)
    {
        inorder(tree->left);
        printf("%d ",tree->data);
        inorder(tree->right);
    }
}

void postorder(struct node *tree)
{
    if(tree!=NULL)
    {
        postorder(tree->left);
        postorder(tree->right);
        printf("%d ",tree->data);
    }
}

int main()
{
    struct node *tree=NULL;
    int ch,x,n,i;

    printf("\n1.Create");
    printf("\n2.Delete");
    printf("\n3.Inorder");
    printf("\n4.Preorder");
    printf("\n5.Postorder");
    printf("\n6.Exit");

    do
    {
        printf("\nEnter your choice: ");
        scanf("%d",&ch);

        switch(ch)
        {
            case 1:
                printf("Enter the no of nodes: ");
                scanf("%d",&n);

                for(i=0;i<n;i++)
                {
                    printf("Enter value: ");
                    scanf("%d",&x);
                    tree=create(tree,x);
                }
                break;

            case 2:
                printf("Enter value to delete: ");
                scanf("%d",&x);
                tree=deletes(tree,x);
                break;

            case 3:
                printf("Inorder: ");
                inorder(tree);
                break;

            case 4:
                printf("Preorder: ");
                preorder(tree);
                break;

            case 5:
                printf("Postorder: ");
                postorder(tree);
                break;

            case 6:
                printf("Exit");
                break;

            default:
                printf("Invalid choice");
        }

    }while(ch!=6);

    return 0;
}
