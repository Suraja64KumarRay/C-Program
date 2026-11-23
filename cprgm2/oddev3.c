#include <stdio.h>
int check(int);

int main()
{
    int num;
    printf("enter a number:");
    scanf("%d",&num);

    int result=check(num);
    if(result == 1)
    {
        printf("the number is even");
    }
    else
    {
        printf("the number is ");
    }


}

int check(int n)
{
    if(n%2 == 0)
    return 1;
    else
    return 0;
}