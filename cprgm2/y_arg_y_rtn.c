#include <stdio.h>
int sum(int a,int b);

int main()
{
    int c;
    c=sum(3,5);
    printf("sum is :%d",c);

    return 0;

}

int sum(int a,int b)
{
    int c;
    c=a+b;
    return c;

}
