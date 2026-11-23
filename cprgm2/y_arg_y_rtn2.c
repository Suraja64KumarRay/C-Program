#include <stdio.h>
int sum(int a,int b);

int main()
{
    int x,y,z;
    printf("enter two number:");
    scanf("%d %d",&x,&y);

    z=sum(x,y);
    printf("sum is :%d\n",z);
    return 0;
}

int sum(int a,int b)
{
    return a+b;
}