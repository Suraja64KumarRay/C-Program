#include <stdio.h>
#include <math.h>
float area(float a,float b,float c);

int main()
{
    float a,b,c;
    printf("enter three sides of triangle:");
    scanf("%f %f %f",&a,&b,&c);

    if((a+b>c) && (b+c>a) && (c+a>b))
    {
        float ar=area(a,b,c);
        printf("The area of the triangle is : %.2f",ar);
    }
    else
    {
        printf("The triangle is not possible with the given sides");
    }

    return 0;
}

float area(float a,float b,float c)
{
    float s=(a+b+c)/2;
    return sqrt(s*(s-a)*(s-b)*(s-c));
}