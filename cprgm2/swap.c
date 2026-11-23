#include <stdio.h>
int main()
{
    int a,b,temp;
    printf("enter a:");
    scanf("%d",&a);
    printf("enter b:");
    scanf("%d",&b);
    temp=a;
    a=b;
    b=temp;
    printf("the value of a :%d\n",a);
    printf("the value of b :%d",b);
    return 0;
}

//without temp :-
// a=a+b;
// b=a-b;
// a=a-b;