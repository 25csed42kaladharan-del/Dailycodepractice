#include<stdio.h>
#include<conio.h>

void display(int a[],int n)
{
    int i;
    printf("Array elements:\n");
    for(i=0;i<n;i++)
        printf("%d ",a[i]);
    printf("\n");
}

void main()
{
    int a[100],n,i,item,found=0;
    clrscr();

    printf("Enter number of elements: ");
    scanf("%d",&n);

    printf("Enter array elements:\n");
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);

    display(a,n);

    printf("Enter element to search: ");
    scanf("%d",&item);

    for(i=0;i<n;i++)
    {
        if(a[i]==item)
        {
            printf("Element found at position %d\n",i+1);
            found=1;
            break;
        }
    }

    if(found==0)
        printf("Element not found\n");

    display(a,n);
    getch();
}
