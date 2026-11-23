#include <stdio.h>
int main()
{
    int arr[5][5], trans[5][5];

    // Input matrix
    printf("Enter elements of matrix:\n");
    for(int i = 0; i < 5; i++)
    {
        for(int j = 0; j < 5; j++)
        {
            scanf("%d", &arr[i][j]);
        }
    }

    // Finding transpose
    for(int i = 0; i < 5; i++)
    {
        for(int j = 0; j < 5; j++)
        {
            trans[j][i] = arr[i][j];
        }
    }

    // Output transpose matrix
    printf("\nTranspose of Matrix:\n");
    for(int i = 0; i < 5; i++)
    {
        for(int j = 0; j < 5; j++)
        {
            printf("%d ", trans[i][j]);
        }
        printf("\n");
    }

    return 0;
}
