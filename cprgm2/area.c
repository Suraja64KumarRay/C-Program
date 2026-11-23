#include <stdio.h>
#include <math.h>
float sqrarea(float side);
float crlarea(float rad);
float rctarea(float a,float b);

int main()
{
    float side=5;
    printf("area is : %f \n",sqrarea(side));

    float rad=9;
    printf("area is : %f \n",crlarea(rad));

    float a=3.0;
    float b=4.0;
    printf("area is : %f \n",rctarea(a,b));

    return 0;
}
float sqrarea(float side)
{
    return side * side;
}
float crlarea(float rad)
{
    return 3.14 * rad *rad;
}
float rctarea(float a,float b)
{
    return a * b;
}