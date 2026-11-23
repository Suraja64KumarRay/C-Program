# include <stdio.h>
int main()
{
    int i,n;
    printf("enter the number");
    scanf("%d",&n);
    if(n<=1)
    {
        printf("it is not prime");
        return 0;
    }
    for(i=2;i<=n/2;i++)
    {
        if(n%i==0)
        {
            printf("not a prime number");
            return 0;
        }
        printf("prime number");
    }
    return 0;
}