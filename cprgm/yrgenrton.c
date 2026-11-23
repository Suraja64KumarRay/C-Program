# include <stdio.h>
int main()
{
    int year,gen=0;
    printf("enter the birth year:");
    scanf("%d",&year);
    if(year>=1960 && year<=1975)
    {
        gen=1;
    }
    else if(year>=1976 && year<=1996)
    {
        gen=2;
    }
    else if(year>=1997 && year<=2012)
    {
        gen=3;
    }
    else if(year>=2013 && year<=2025)
    {
        gen=4;
    }
    else
    {
        gen=0;
    }
    switch(gen)
    {
        case 1:
        printf("generation of greates");
        break;
        case 2:
        printf("millenial generation");
        break;
        case 3:
        printf("gen-z");
        break;
        case 4:
        printf("gen-alpha");
        break;
        default:
        printf("world war viewers");
        break;
    }
    return 0;
}