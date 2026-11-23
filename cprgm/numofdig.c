#include <stdio.h>
int main()
{
    int x,rem,count=0;    //reminder is not needed in counting of digits but it is needed in sum of digits
    printf("enter a number:");
    scanf("%d",&x);
    if(x==0)
    {
        count=1;
    }
    else
    {
        if(x<0)
        x=-x;  //it is also not needed in counting but needed in sum of digits

       while(x!=0)
        {
            rem=x%10;
            x=x/10;
            count++;
        }
    }
   
    printf("number of digits=%d",count);
    return 0;
}