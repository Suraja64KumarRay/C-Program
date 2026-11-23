#include <stdio.h>
void sub()
{
    int a,b,c;
    printf("enter two numbers : ");
    scanf("%d %d",&a,&b);
    c=a-b;
    printf("Difference is %d\n",c);
}

void add()
{
    int x,y,z;
    printf("enter two numbers : ");
    scanf("%d %d",&x,&y);
    z=x+y;
    printf("Addition is %d\n",z);
}

int main()
{
    sub();
    add();
    return 0;
}