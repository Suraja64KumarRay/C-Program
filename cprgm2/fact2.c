#include <stdio.h>
int factorial(int n);

int main()
{
    int n;
    printf("enter a number:");
    scanf("%d",&n);
    int fact=factorial(n);
    printf("the fact value is :%d",fact);
    return 0;
}

int factorial(int n)
{
    if(n==0)
    {
        return 1;
    }
    else{
        int result=n*factorial(n-1);
    }
}

