#include <stdio.h>
int min(int a,int b);
int gcd(int a,int b);
int lcm(int a,int b);

int main()
{
    int x,y;
    printf("enter two numbers x and y:");
    scanf("%d %d",&x,&y);

    int hcf=gcd(x,y);
    int large=lcm(x,y);

    printf("the GCD of %d and %d is :%d\n",x,y,hcf);
    printf("The LCM of %d and  %d is :%d\n",x,y,large);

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
    int hcf=1;
    for(int i=1;i<=min(a,b);i++)
    {
        if(a%i == 0 && b%i == 0)
        hcf = i;
    }
    return hcf;
}

int lcm(int a,int b)
{
    return (a*b)/gcd(a,b);
}