#include <stdio.h>
int main()
{
    int i,a[5];   //b[5]
    for(i=0;i<5;i++)
    {
        printf("Enter a number:");
        scanf("%d",&a[i]);   //b[i]=a[i]+1;
    }
    for(i=0;i<5;i++)
    {
        printf("%d ",a[i]+1);
    }
    return 0;
}