#include <stdio.h>
int main()
{
    int x,rem,sum=0,y=0;
    printf("enter a number:");
    scanf("%d",&x);
    y=x;
    while (x!=0)
    {
        rem=x%10;
        sum=sum+(rem*rem*rem);
        x=x/10;/* code */
    }
    if(sum==y)
    {
        printf("armstrong number");
    }
    else
        printf("not a armstrong number");
        return 0;
    
}