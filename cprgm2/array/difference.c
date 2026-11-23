#include <stdio.h>
int main()
{
    int arr[10];
    int i,diff,evensum=0,oddsum=0;
    printf("enter ten numbers:");
    for(i=0;i<10;i++)
    {
        scanf("%d",&arr[i]);
    }
    for(i=0;i<10;i++)
    {
        if(i%2==0)
        {
            evensum=evensum+arr[i];
        }
        else
        {
            oddsum=oddsum+arr[i];
        }
    }
    diff=evensum-oddsum;
    printf("The difference is :%d",diff);
    return 0;
}