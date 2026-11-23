#include <stdio.h>
int main()
{
    int arr[8]={1,2,3,4,5,6,7,8};
    int i;
    
    for(i=0;i<8;i++)
    {
        printf("  %d ",arr[i]);
        if(i%2!=0)
        {
            arr[i]=arr[i]*2;
        }
        else
        {
            arr[i]=arr[i]+10;
        }
    }
    printf("\n");
    for(i=0;i<8;i++)
    {
        printf(" %d ",arr[i]);
    }
    
    return 0;

}

//1:50:00