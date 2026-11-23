#include <stdio.h>
#include <math.h>
int main()
{
    int num,temp,r,n=0;  //n=digit count
    double result=0.0;
    printf("enter a number:");
    scanf("%d",&num);
    temp=num;
    while(temp!=0)
    {
        temp/=10;
        n++;       //no. of digit logic used
    }
    temp=num;
    while(temp!=0)
    {
        r=temp%10;
        result=result+pow(r,n);
        temp=temp/10;
    }
    if((int)result==num)
    {
        printf("%d is an armstrong number",num);

    }
    else
    {
         printf("%d is not an armstrong number",num);

    }
    return 0;
}