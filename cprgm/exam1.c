#include <stdio.h>
double series(double x,int n)
{
    if(n==1)
    {
        return x;
    }
    double term = x;
    for(int i=1;i<2*n-1;i++)
    {
        term*=x;
    }
    if(n%2==0)
    {
        term=-term/(2*n-1);
    }
    else
    {
        term=term/(2*n-1);
    }
    return term+series(x,n-1);
}
int main()
{
    double x;
    int n;
    printf("Enter x:");
    scanf("%lf",&x);
    printf("Enter n:");
    scanf("%d",&n);
    double result=series(x,n);
    printf("F(x)=%.6lf\n",result);
    return 0;
}