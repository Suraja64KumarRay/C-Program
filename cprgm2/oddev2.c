#include <stdio.h>
void check(int);

int main()
{
    int num;
    printf("enter a number:");
    scanf("%d",&num);
    check(num);
    return 0;
}

void check(int n)
{
    if(n%2 == 0)
    {
        printf("it is even");
    }
    else
    {
        printf("it is odd");
    }
}