#include <stdio.h>
int main()
{
    int mark[10];
    int i,sm,count=0;
    printf("Enter marks of 10 students : ");
    for(i=0;i<10;i++)
    {
        scanf("%d",&mark[i]);
    }
    printf("\n Marks of studnets : \n");
    for(i=0;i<10;i++)
    {
        printf("%d ",mark[i]);
    }
    printf("\n Enter the marks for search : ");
    scanf("%d",&sm);
    for(i=0;i<10;i++)
    {
        if(mark[i]==sm)
        {
            count++;
        }
    }
     if(count>0)
        {
            printf("%d found %d times",sm,count);
        }
        else
        {
            printf("%d is not found",sm);
        }
    return 0;
}