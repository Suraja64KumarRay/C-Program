#include <stdio.h>
float average(int n);

int main()
{
    int n;
    float result;
    printf("Enter how many numbers:");
    scanf("%d",&n);

    result = average(n);
    printf("The average of %d numbers is :%.2f\n",n,result);

    return 0;
}

float average(int n)
{
    int num,sum=0;
    for(int i=1;i<=n;i++)
    {
        printf("Enter number %d:",i);
        scanf("%d",&num);
        sum=sum+num;
    }
    return (float)sum/n;
}