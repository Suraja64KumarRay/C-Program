#include<stdio.h>
int main()
{
    int arr[10]={2,4,6,8,10};
    // arr[4]=32; ----> //{2,4,6,8,32}
    for(int i=0;i<=4;i++)
    {
      printf("%d ",arr[i]);
    }

    return 0;
}