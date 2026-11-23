#include <stdio.h>
int main()
{
    int arr[8]={1,2,3,4,5,6,7,8};
    int i,j,k,triplet=0,x=12;
    for(i=0;i<8;i++)
    {
        for(j=i+1;j<8;j++)
        {
           for(k=j+1;k<8;k++)
           {
             if(arr[i]+arr[j]+arr[k]==12)
            {
                triplet++;
                printf("(%d %d %d)\n",arr[i],arr[j],arr[k]);
            }
           }
        }
    }
    printf("Total pair : %d\n",triplet);
    return 0;
}