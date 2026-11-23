#include<stdio.h>
int factorial(int x)
{
    int fact = 1;
    for(int i=2;i<=x;i++)
    {
        fact=fact*i;
    }
    return fact;
}

int main()
{
    int n,r;
    printf("enter n:");
    scanf("%d",&n);
    printf("enter r:");
    scanf("%d",&r);

    int ncr = factorial(n)/(factorial(r)*factorial(n-r));
    printf("value is :%d",ncr);
    return 0;
}



// #include<stdio.h>

// int main()
// {
//     int n,r;
//     printf("enter n:");
//     scanf("%d",&n);
//     printf("enter r:");
//     scanf("%d",&r);

//     int nfact=1,rfact=1,nrfact=1,ncr;

//     for(int i=2;i<=n;i++)
//     {
//         nfact=nfact*i;
//     }
//     for(int i=2;i<=r;i++)
//     {
//         rfact=rfact*i;
//     }
//     for(int i=2;i<=n-r;i++)
//     {
//         nrfact=nrfact*i;
//     }

//     ncr = nfact/(rfact*nrfact);
//     printf("value is :%d",ncr);
//     return 0;
// }