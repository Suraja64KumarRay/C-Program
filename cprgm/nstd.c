#include <stdio.h>
int main()
{
    int m=40,n=20;
    if((m>0)&&(n>0))
    {
        printf("it is a positive no\n");
        if(m>n)
        {
           printf("m is greater");
        }
        else
        {
            printf("n is greater");
        }
    }
        else
        {
            printf("it is a negative no\n");
        }
        return 0;
}
