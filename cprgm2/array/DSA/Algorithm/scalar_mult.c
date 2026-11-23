#include<stdio.h>
#include<limits.h>

int matrixChainMult(int dimension[], int n)
{
    int dp[n][n];

    // Base case
    for(int i = 1; i < n; i++)
        dp[i][i] = 0;

    // Chain length
    for(int length = 2; length < n; length++)
    {
        for(int i = 1; i < n - length + 1; i++)
        {
            int j = i + length - 1;
            dp[i][j] = INT_MAX;

            for(int k = i; k < j; k++)
            {
                int cost = dp[i][k] 
                         + dp[k+1][j] 
                         + dimension[i-1] * dimension[k] * dimension[j];

                if(cost < dp[i][j])
                    dp[i][j] = cost;
            }
        }
    }

    return dp[1][n-1];
}

int main()
{
    int dimension[] = {10,50,100,5};
    int n = sizeof(dimension)/sizeof(dimension[0]);

    int minimumMultiplications = matrixChainMult(dimension,n);

    printf("Minimum number of scalar multiplications: %d\n", minimumMultiplications);

    return 0;
}

