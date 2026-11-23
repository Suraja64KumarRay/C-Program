#include <stdio.h>
int main()
{
    int x[5]={-21,-54,-23,-71,-5};
    int i,min=x[0];
    for(i=1;i<5;i++)  //i=1 taken because we have taken x[0]-->(i=0) as base case
    {
        if(x[i]<min)
        min=x[i];
    }
    printf("The minimum number is : %d",min);
    return 0;

}

