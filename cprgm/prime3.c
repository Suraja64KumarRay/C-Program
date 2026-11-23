# include <stdio.h>
# include <math.h>
int main()
{
    int x,n,prime=1;//assume prime
    printf("enter a number:");
    scanf("%d",&x);
    if(x<=1){
        prime=0;//0 and 1 are not prime 
    }
    else{
        for(n=2;n<=sqrt(x);n++)
        {
            if(x%n==0)
            {
                prime=0;//found a divisior -- not a prime
                break;
            }
        }
    }
    if(prime)
    {
        printf("prime number");
    }
    else{
        printf("not a prime number");
    }
    return 0;
}