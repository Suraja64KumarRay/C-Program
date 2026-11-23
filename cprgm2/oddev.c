#include <stdio.h>
int check(int a);

int main()
{
    int x=23;
    if(x%2==0)
    {
        printf("The number is even.");
    }
    else
    {
        printf("The number is odd.");
    }
    check (x);
    return 0;
}

int check(int a)
{
    return a;
}