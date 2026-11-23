#include <stdio.h>
int main()
{
    int n,i;
    int t1=0,t2=1,NextTerm;
    printf("enter a number:");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        printf("%d\t",t1);
        NextTerm=t1+t2;
        t1=t2;
        t2=NextTerm;
    }
    return 0;
}