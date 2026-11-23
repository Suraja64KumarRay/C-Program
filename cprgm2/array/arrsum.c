#include <stdio.h>
int main()
{
    int x[5],i,sum=0;
    for(i=0;i<5;i++)
    {
        printf("Enter numbers:");
        scanf("%d",&x[i]);
    }
    for(i=0;i<5;i++)
    {
        sum=sum+x[i];
    }
    printf("The sum of five numbers is :%d",sum);
    return 0;
}