#include <stdio.h>
int sum(int a,int b);
void printTable(int n);

int main()
{
    int a,b;
    printf("enter first number : ");
    scanf("%d",&a);
    printf("enter second number : ");
    scanf("%d",&b);

    int s=sum(a,b);
    printf("sum is : %d\n",s);

    int n;
    printf("enter number : ");
    scanf("%d",&n);
    printf("multiplication table values are :\n");
    printTable(n); //argument or actual parameter
   
    return 0;
}
int sum(int x,int y)
{
    return x+y;
}
void printTable(int n) //formal parameter 
{
    for(int i=1;i<=10;i++)
    {
        printf("%d\n",i*n);
    }
}


