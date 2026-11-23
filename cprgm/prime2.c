# include <stdio.h>
int main()
{
    int x,n,count=0;
    printf("enter a number:");
    scanf("%d",&x);
    n=1;
    while (n<=x)
    {
        if(x%n==0)
        count++;
        n++;/* code */
    }
    if(count<=2){
        printf("prime number");
    }
    else{
        printf("not a prime number");
    }
    return 0;
    
}

