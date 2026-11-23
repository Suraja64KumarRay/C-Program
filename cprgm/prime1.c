# include <stdio.h>
int main()
{
    int x,n,count=0;
    x=1;
    while (x<=100)
    {
        count=0;
        n=1;
        while (n<=x)
        {
            if(x%n==0)
            count++;
            n++;
        }
        if(count==2)
        printf("%d\n",x);
        x++;
    }
    return 0;
}