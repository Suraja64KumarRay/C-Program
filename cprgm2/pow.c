#include <stdio.h>
#include <math.h>
//function declaration
double power(double base,int exponent);
int main()
{
    double base,result;
    int exponent;

    printf("enter the base : ");
    scanf("%lf",&base);

    printf("enter the exponent : ");
    scanf("%d",&exponent);
    //function call
    result=power(base,exponent);
    printf("%.2lf ^ %d=%.2lf\n",base,exponent,result);

    return 0;
}

//function definition
double power(double base,int exponent)
{
    return pow(base,exponent);
}