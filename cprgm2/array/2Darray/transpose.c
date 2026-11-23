#include <stdio.h>
int main()
{
    int r;
    printf("enter the no. of rows:");
    scanf("%d",&r);
    int c;
    printf("enter the no. of columns:");
    scanf("%d",&c);

    int arr[r][c],trans[c][r];
     for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    printf("\n");
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            trans[j][i]=arr[i][j];
        }
    }
    for(int i=0;i<c;i++)
    {
        for(int j=0;j<r;j++)
        {
            printf("%d ",trans[i][j]);
        }
        printf("\n");
    }
}