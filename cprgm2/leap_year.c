#include <stdio.h>
int lpyr(int year);

int main()
{
    int year;
    printf("enter a year:");
    scanf("%d",&year);

    if(lpyr(year))
    printf("leap year.");
    else
    printf("not a leap year.");
    return 0;
}

int lpyr(int year)
{
    if((year%4==0 && year%100!=0)||(year%400==0))
    return 1;
    else
    return 0;
}