#include<stdio.h>
int main()
{
    int arr[7]={12,3,4,5,6,7,9};
    int i,count=0,x=4;
    for(i=0;i<7;i++)
    {
        if(arr[i]>x)
        {
            count++;
        }
    }
    printf("The number of integers greater then 4 are : %d",count);
    return 0;
}

//1:54:00