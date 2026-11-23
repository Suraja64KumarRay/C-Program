#include <stdio.h>
void arithmate(int a,int b,int *sum,int *pro,int *avg);

int main()
{
    int a=5;
    int b=3;
    int sum,pro,avg;

    arithmate(a,b,&sum,&pro,&avg);
    printf(" sum = %d\n pro = %d\n avg = %d",sum,pro,avg);

    return 0;
}

void arithmate(int a,int b,int *sum,int *pro,int *avg)
{
    *sum=a+b;
    *pro=a*b;
    *avg=(a+b)/2;
}