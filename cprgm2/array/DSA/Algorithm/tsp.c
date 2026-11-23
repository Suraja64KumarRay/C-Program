#include <stdio.h>
#include <limits.h>

#define MAX 999

int n = 4;
int distn[20][20] = {
    {0,10,15,20},
    {5,0,9,10},
    {6,13,0,12},
    {8,8,9,0}
};

int DP[10][10];
int TSP(int mark,int position) {
    int completed_visit = (1<<n)-1;
    if (mark==completed_visit)
    {
        return distn[position][0];
    }
    if (DP[mark][position]!=-1)
    {
        return DP[mark][position];
    }
    int answer = MAX;
    for (int city = 0; city < n; city++)
    {
        if ((mark & (1<<city)) == 0)
        {
           int newAnswer = distn[position][city] + TSP(mark | (1 << city), city);        
           answer = (answer < newAnswer)?answer:newAnswer;
        }
    }
    return DP[mark][position] = answer;
}

int main() {
    for (int i = 0; i < (1<<n); i++)
    {
        for (int j = 0; j < n; j++)
        {
            DP[i][j] = -1;
        }
    }
    printf("The maximum cost path is : %d\n",TSP(1,0));
    return 0;
}