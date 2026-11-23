#include <stdio.h>
void add();

int main()
{
    add();
    return 0;
}

void add()
{
    int a,b,sum;
    printf("enter two numbers:");
    scanf("%d %d",&a,&b);
    sum=a+b;
    printf("sum is :%d\n",sum);
}