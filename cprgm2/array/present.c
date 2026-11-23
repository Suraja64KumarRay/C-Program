#include <stdio.h>
int main()
{
    int arr[7]={12,32,44,56,34,98,75};
    int x;
    printf("enter a number :");
    scanf("%d",&x);
    for(int i=0;i<6;i++)
{
    if(arr[i]==x)
    {
        printf("%d is present in the array and its index value is %d\n",x,i);
        break;
    }
}
return 0;
}