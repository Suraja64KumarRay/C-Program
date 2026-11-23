#include<stdio.h>
#include<string.h>
#define MAX 100
int max(int a, int b){
    return (a>b)?a:b;
}
int lcs(const char*s1, const char*s2,int m,int n, int memo[MAX][MAX]){
     if(m==0 || n==0){
       return 0;
    }
    if(memo[m][n]!=-1){
        return memo[m][n];
    }
    if(s1[m-1]==s2[n-1]){
       return memo[m][n]=1+lcs(s1,s2,m-1,n-1,memo);
    }
     return memo[m][n]=max(lcs(s1,s2,m-1,n,memo),lcs(s1,s2,m,n-1,memo));
}
int main(){
    const char *s1="AGGTAB";
    const char *s2="GXTXAYB";
    int m=strlen(s1);
    int n=strlen(s2);
    int memo[MAX][MAX];
    for(int i=0;i<=m;i++){
        for(int j=0;j<=n;j++){
            memo[i][j]=-1;
        }
    }
    printf("%d\n",lcs(s1,s2,m,n,memo));
    return 0;
}