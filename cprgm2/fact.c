#include <stdio.h>
int factorial(int n);

int main()
{
    int n,fact;
    printf("enter a number : ");
    scanf("%d",&n);
    fact=factorial(n);
    printf("the factorial is : %d",fact);

    return 0;
}

int factorial(int n)
{
    int fact=1;
    for(int i=2;i<=n;i++)
    {
        fact=fact*i;
    }
    return fact;
}