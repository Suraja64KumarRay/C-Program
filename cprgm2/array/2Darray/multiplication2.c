#include <stdio.h>
int main()
{
    int m,n,p,q;
    printf("enter rows and columns for first matrix :");
    scanf("%d %d",&m,&n);
    printf("enter rows and columns for second matrix :");
    scanf("%d %d",&p,&q);

    if(n!=p)
    {
        printf("matrix multiplicaton is not possible");
        return 0;
    }
    int a[m][n],b[p][q],res[m][q];

    printf("enter the elements of first matrix:\n");
    for(int i=0;i<m;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
     printf("enter the elements of second matrix:\n");
    for(int i=0;i<p;i++)
    {
        for(int j=0;j<q;j++)
        {
            scanf("%d",&b[i][j]);
        }
    }
    
    //multiplying
   
    for(int i=0;i<m;i++)
    {
        for(int j=0;j<q;j++)
        {
            res[i][j]=0;
            for(int k=0;k<n;k++)   //n=p
            {
                res[i][j] += a[i][k] * b[k][j];
            }
        }
    }

    printf("Resultant matrix:\n");
    for(int i=0;i<m;i++)
    {
        for(int j=0;j<q;j++)
        {
            printf("%d ",res[i][j]);
        }
        printf("\n");
    }
    return 0;
}