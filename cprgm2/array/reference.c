#include <stdio.h>
void fun(int x[]);

int main()
{
    int arr[5]={21,34,54,31,67};
    printf("%d\n",arr[0]);
    fun(arr);
    printf("%d\n",arr[0]);

    return 0;
}

void fun(int x[])
{
    x[0]=423;
    return;
}