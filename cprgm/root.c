# include <stdio.h>
# include <math.h>
int main()
{
    float a,b,c,d,root1,root2,rp,ip;
    printf("enter three numbers");
    scanf("%f %f %f",&a,&b,&c);
    d=b*b-4*a*c;
    if(d>0)
    {
        root1=(-b+sqrt(d))/(2*a);
        root2=(-b-sqrt(d))/(2*a);
        printf("roots are real\n");
        printf("first root=%0.2f\n second root=%0.2f\n",root1,root2);
    }
    else if(d==0)
    {
        root1=root2=(-b)/(2*a);
        printf("roots are equal\n");
        printf("first root=%0.2f\n second root=%0.2f\n",root1,root2);  
    }
    else 
    {
        rp=(-b)/(2*a);
        ip=sqrt(-d)/(2*a);
        printf("roots are imaginry\n");
        printf("first root=%0.2f+%0.2f\n second root=%0.2f-%0.2f\n",rp,ip);
    }
      
    return 0;
}