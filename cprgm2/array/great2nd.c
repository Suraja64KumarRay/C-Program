#include <stdio.h>
int main()
{
    int x[5]={-21,-54,-23,-71,-5};
    int i,max=x[0];
    int smax=x[0];
    for(i=1;i<5;i++)
    {
        if(x[i]>max)
        max=x[i];
    }
    for(i=0;i<5;i++)
    {
        if(x[i]!=max && x[i]>smax)
        smax=x[i];
    }
    printf("%d",smax);
    return 0;
}