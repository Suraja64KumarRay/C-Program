#include <stdio.h>
int main()
{
    int a[50],n,i,num,rem,rev=0;
    printf("Enter the size of array :");
    scanf("%d",&n);

    printf("enter the elements:");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    
    printf("palindrome numbers in array are :\n");
    for(i=0;i<n;i++)
    {
        num=a[i];
        rev=0;

        while(a[i]!=0)
        {
            rem=a[i]%10;
            rev=rev*10+rem;
            a[i]=a[i]/10;
        }

        if(num == rev)
        printf("%d\n",num);
        a[i]=num;
    }
    return 0;

}