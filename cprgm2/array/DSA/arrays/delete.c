#include <stdio.h>

int main()
{
    int x[100],i,size,pos;
    printf("Enter the size of array : ");
    scanf("%d",&size);

    printf("Enter the elements : ");
    for(i=0;i<size;i++)
    {
        scanf("%d",&x[i]);
    }

    printf("Enter the position for deletion : ");
    scanf("%d",&pos);

    if(pos<1 || pos>size)
    {
        printf("Invalid position\n");
        return 0;
    }

    for(i=pos-1;i<=size-1;i++)
    {
        x[i]=x[i+1];
    }
    size--;

    printf("After deletion the array elements are : \n");
    for(i=0;i<size;i++)
    {
        printf("%d ",x[i]);
    }
    return 0;
}