#include <stdio.h>
#include <math.h>
int power(int x,int y);

int main()
{
    int m,n;
    printf("enter two numbers:");
    scanf("%d %d",&m,&n);
    int result = power(m,n);
    printf("the power value is :%d",result);
    return 0;
}

int power(int x,int y)
{
    return (int)(round(pow(x,y)));
}