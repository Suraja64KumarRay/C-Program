#include <stdio.h>
int min(int a,int b);
int gcd(int a,int b);

int main()
{
    int x,y;
    printf("enter two numbers x and y:");
    scanf("%d %d",&x,&y);
    int hcf=gcd(x,y);
    printf("the GCD of %d and %d is :%d\n",x,y,hcf);

    return 0;
}

int min(int a,int b)
{
    if(a<b)
    return a;
    else
    return b;
}

int gcd(int a,int b)
{
    int hcf;
    for(int i=1;i<=min(a,b);i++)
    {
        if(a%i == 0 && b%i == 0)
        hcf = i;
    }
    return hcf;
}