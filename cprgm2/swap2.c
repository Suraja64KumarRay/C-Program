//call by value and call by reference

#include <stdio.h>
void swap(int *a,int *b);

int main()
{
    int x=3;
    int y=5;
    swap(&x,&y);

    return 0;
}

void swap(int *a,int *b)
{
   int temp=*a;   //*a=x
   *a=*b;
   *b=temp;      //*b=y
   
   printf("the value of x: %d\n",*a);
   printf("the value of y: %d",*b);

   return;

}