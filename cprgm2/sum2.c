#include <stdio.h>
int sum(int n);

int main()
{
    int n,result;
    printf("Enter how many numbers:");
    scanf("%d",&n);

    result = sum(n);
    printf("The sum of %d numbers is :%d\n",n,result);

    return 0;
}

int sum(int n)
{
    int num,sum=0;
    for(int i=1;i<=n;i++)
    {
        printf("Enter number %d:",i);
        scanf("%d",&num);
        sum=sum+num;
    }
    return sum;
}