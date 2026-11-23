#include <stdio.h>
void add(int a,int b);

int main()
{
    int x,y;
    printf("enter two numbers:");
    scanf("%d %d",&x,&y);

    add(x,y);
    return 0;
}

void add(int a,int b)
{
    int sum=a+b;
    printf("sum is :%d\n",sum);
}