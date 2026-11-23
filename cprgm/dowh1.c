# include <stdio.h>
int main()
{
    int sum=0,num;
    printf("enter a number");
    // scanf("%d",&num);
    do{
        scanf("%d",&num);
        sum=sum+num;
    }
    while(num!=0);
    printf("sum of numbers=%d",sum);
    return 0;
    
}