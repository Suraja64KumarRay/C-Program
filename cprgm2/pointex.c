#include <stdio.h>
int main()
{
    int c=5;
    int b=4;
    int *x;
    x=&c;
    
    // printf("%p\n",&c);
    // printf("%p\n",&b);

    // printf("%p\n",x);

    printf("%d\n",*x);  
    printf("%d\n",*(&c));

    *x += 5;
    printf("%d\n",*x);  
    printf("%d\n",*(&c));

    
    // printf("%p",&x);
    return 0;
}