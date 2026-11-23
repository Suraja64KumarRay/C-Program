#include <stdio.h>

int main()
{
    int a[50],b[50],c[100];
    int n,m,i,j,k;

    printf("Enter no. of elements in 1st array :");
    scanf("%d",&n);
    printf("Enter the students marks of class 1 :");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("Enter the no. of elements in 2nd array :");
    scanf("%d",&m);
    printf("Enter the students marks of class 2 :");
    for(j=0;j<m;j++)
    {
        scanf("%d",&b[j]);
    }
    k=0;
    for(i=0;i<n;i++)
    {
        c[k] = a[i];
        k++;
    }
    for(j=0;j<m;j++)
    {
        c[k] = b[j];
        k++;
    }
    c[k]='\0';
    printf("After merge resultant array is : \n");
    for(k=0;k<m+n;k++)
    {
        printf("%d ",c[k]);
    }
    return 0;
}