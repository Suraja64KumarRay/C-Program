#include <stdio.h>
int main()
{
    int arr[8]={1,2,3,4,5,6,7,8};
    int i,j,tot_pair=0,x=12;
    for(i=0;i<8;i++)
    {
        for(j=i+1;j<8;j++)
        {
            if(arr[i]+arr[j]==12)
            {
                tot_pair++;
                printf("(%d %d)\n",arr[i],arr[j]);
            }
        }
    }
    printf("Total pair : %d\n",tot_pair);
    return 0;
}