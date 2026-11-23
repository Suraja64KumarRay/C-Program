#include <stdio.h>
int main()
{
    int c=5;
    int b=4;
    int *x=&c;
    
    printf("%p\n",&c);    // & is used to print address
    printf("%p\n",&b);

    printf("%p\n",x);

    printf("%d\n",*x);     // * is used to print value stored in the variable 
    printf("%d\n",*(&c));
    
    printf("%p",&x);
    return 0;
}