
#include <stdio.h>
#include <conio.h>
#include <stdlib.h>

struct node
{
    int data;
    int height;
    struct node *left;
    struct node *right;
};

int height(struct node *p)
{
    if (p == NULL)
        return 0;
    return p->height;
}

int max(int a, int b)
{
    if (a > b)
        return a;
    return b;
}

struct node *newnode(int x)
{
    struct node *p;

    p = (struct node *)malloc(sizeof(struct node));
    p->data = x;
    p->left = NULL;
    p->right = NULL;
    p->height = 1;

    return p;
}

struct node *rightrotate(struct node *y)
{
    struct node *x;
    struct node *t;

    x = y->left;
    t = x->right;

    x->right = y;
    y->left = t;

    y->height = 1 + max(height(y->left), height(y->right));
    x->height = 1 + max(height(x->left), height(x->right));

    return x;
}

struct node *leftrotate(struct node *x)
{
    struct node *y;
    struct node *t;

    y = x->right;
    t = y->left;

    y->left = x;
    x->right = t;

    x->height = 1 + max(height(x->left), height(x->right));
    y->height = 1 + max(height(y->left), height(y->right));

    return y;
}

int balance(struct node *p)
{
    if (p == NULL)
        return 0;

    return height(p->left) - height(p->right);
}

struct node *insert(struct node *root, int x)
{
    int b;

    if (root == NULL)
        return newnode(x);

    if (x < root->data)
        root->left = insert(root->left, x);
    else if (x > root->data)
        root->right = insert(root->right, x);
    else
        return root;

    root->height = 1 + max(height(root->left), height(root->right));

    b = balance(root);

    if (b > 1 && x < root->left->data)
        return rightrotate(root);

    if (b < -1 && x > root->right->data)
        return leftrotate(root);

    if (b > 1 && x > root->left->data)
    {
        root->left = leftrotate(root->left);
        return rightrotate(root);
    }

    if (b < -1 && x < root->right->data)
    {
        root->right = rightrotate(root->right);
        return leftrotate(root);
    }

    return root;
}

struct node *minimum(struct node *p)
{
    while (p->left != NULL)
        p = p->left;

    return p;
}

struct node *deleteNode(struct node *root, int x)
{
    int b;
    struct node *temp;

    if (root == NULL)
        return root;

    if (x < root->data)
        root->left = deleteNode(root->left, x);
    else if (x > root->data)
        root->right = deleteNode(root->right, x);
    else
    {
        if (root->left == NULL || root->right == NULL)
        {
            if (root->left != NULL)
                temp = root->left;
            else
                temp = root->right;

            if (temp == NULL)
            {
                free(root);
                return NULL;
            }
            else
            {
                root->data = temp->data;
                root->left = temp->left;
                root->right = temp->right;
                root->height = temp->height;
                free(temp);
            }
        }
        else
        {
            temp = minimum(root->right);
            root->data = temp->data;
            root->right = deleteNode(root->right, temp->data);
        }
    }

    root->height = 1 + max(height(root->left), height(root->right));

    b = balance(root);

    if (b > 1 && balance(root->left) >= 0)
        return rightrotate(root);

    if (b > 1 && balance(root->left) < 0)
    {
        root->left = leftrotate(root->left);
        return rightrotate(root);
    }

    if (b < -1 && balance(root->right) <= 0)
        return leftrotate(root);

    if (b < -1 && balance(root->right) > 0)
    {
        root->right = rightrotate(root->right);
        return leftrotate(root);
    }

    return root;
}

void inorder(struct node *root)
{
    if (root != NULL)
    {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

void preorder(struct node *root)
{
    if (root != NULL)
    {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

void main()
{
    struct node *root = NULL;
    int ch, x;

    clrscr();

    printf("\n\nAVL TREE");
    printf("\n1. Insert");
    printf("\n2. Delete");
    printf("\n3. Display");
    printf("\n4. Exit");

    do
    {
        printf("\nEnter your choice: ");
        scanf("%d", &ch);

        switch (ch)
        {
            case 1:
                printf("\nEnter element: ");
                scanf("%d", &x);
                root = insert(root, x);
                printf("\nElement inserted.");
                break;

            case 2:
                printf("\nEnter element to delete: ");
                scanf("%d", &x);
                root = deleteNode(root, x);
                printf("\nElement deleted.");
                break;

            case 3:
                printf("\nInorder Traversal: ");
                inorder(root);

                printf("\nPreorder Traversal: ");
                preorder(root);
                break;

            case 4:
                printf("\nProgram terminated.");
                break;

            default:
                printf("\nInvalid choice.");
        }

    } while (ch != 4);

    getch();
}
