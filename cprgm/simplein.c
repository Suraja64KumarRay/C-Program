#include <stdio.h>
#include <math.h>
int main()
{
    double principal,rate,amount,comin,simin,time;
    printf("enter the principal value:");
    scanf("%lf",&principal);
    printf("enter the rate:");
    scanf("%lf",&rate);
    printf("enter the time:");
    scanf("%lf",&time);
    //compound interest
    amount=principal*((pow((1+rate/100),time)));
    comin=amount-principal;
    // Simple Interest
    simin = (principal * rate * time) / 100;

    printf("the compound interest is=%lf\n",comin);
    printf("The simple interest is=%lf\n", simin);


    return 0;

}