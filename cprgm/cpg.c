#include <stdio.h>
int main()
{
    int x;
    printf("enter a no:");
    scanf("%d",&x);
    if(x%2==0)
    {
        printf("even no");
    }
    else
    {
        printf("odd no");
    }
    return 0;
}