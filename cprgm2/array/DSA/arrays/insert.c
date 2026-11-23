# include <stdio.h>
int main()
{
    int x[100],i,size,n,p;
    printf("Enter the size of array :");
    scanf("%d",&size);
    if(size >= 100) {
        printf("Array is full!\n");
        return 0;
    }

    printf("Enter the numbers : ");
    for(i=0;i<size;i++)
    {
        scanf("%d",&x[i]);
    }
    printf("Enter the position for insert :");
    scanf("%d",&p);
     if(p < 1 || p > size + 1) {
        printf("Invalid position!\n");
        return 0;
    }

    printf("Enter the new data for insert :");
    scanf("%d",&n);

   for(i = size - 1; i >= p - 1; i--)
    {
        x[i + 1] = x[i];
    }
    x[p-1]=n;
    size=size+1;
    printf("After insertion the array elements are : \n");
    for(i=0;i<size;i++)
    {
        printf("%d ",x[i]);
    }
}