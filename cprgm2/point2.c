#include <stdio.h>
int main()
{
    int a=25;
    int *x=&a;  //address of int a is stored
    int **y=&x;  //address of int* x is stored
    int ***z=&y;

    printf("%d\n",a);
    printf("%p\n",x);  //%p prints address
    printf("%d\n",*x);
    printf("%d\n",**y);
    printf("%d",***z);
    return 0;
}


//3:01:08