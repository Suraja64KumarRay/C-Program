#include <stdio.h>
int main()
{
    int x[5],i,result=1;
    printf("Enter five numbers: ");
    for(i=0;i<5;i++)
    {
        scanf("%d",&x[i]);
    }
    for(i=0;i<5;i++)
    {
        result=result*x[i];
    }
    printf("The product of five numbers is : %d",result);
    return 0;
}