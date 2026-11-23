#include <stdio.h>
int main()
{
    int x,rem,rev=0,temp;
    printf("Enter a number:");
    scanf("%d",&x);
    temp=x;
    while(x!=0)
    {
        rem=x%10;
        rev=rev*10+rem;
        x=x/10;
    }
    if(temp==rev)
    printf("palindrome number\n");
    else
    printf("not a palindrome number\n");
    return 0;
}