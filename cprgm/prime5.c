# include <stdio.h>
int main()
{
    int i,n;
    printf("prime number from 2 to 19");
    for(i=2;i<=19;i++)
    {
        if(n%i==0)
        {
            break;
        }
    }
    if(i>n/2)
    {
        printf("%d\t",n);
    }
    return 0;
}