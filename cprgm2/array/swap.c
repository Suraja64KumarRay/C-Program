#include <stdio.h>
void fun(int x[]);  //address of the first element of the array passed

int main()
{
    int arr[2]={2,5};   //from here
    printf("The numbers are %d %d\n",arr[0],arr[1]);
    fun(arr);
    printf("After swap the numbers are %d %d\n",arr[0],arr[1]);

    return 0;
}

void fun(int x[])
{
    int temp=x[0];
    x[0]=x[1];
    x[1]=temp;
    return;
}