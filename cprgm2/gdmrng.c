#include <stdio.h>
void greeting(int n);

int main()
{
    int n;
    printf("enter a number:");
    scanf("%d",&n);
    greeting(n);

    return 0;
}

void greeting(int n)
{
    for(int i=0;i<=n;i++)
    {
        printf("Good morning\n");
    }
    return;
}