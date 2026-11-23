#include <stdio.h>
int main()
{
    int marks[10];
    for(int i=0;i<10;i++)
    {
        printf("Enter the mark of %d student :\n",i+1);
        scanf("%d",&marks[i]);
    }
    for(int i=0;i<10;i++)
    {
        if(marks[i]<35)
        {
            printf("The fail student's roll numbers are %d\n",i);
        }
    }
    return 0;
}