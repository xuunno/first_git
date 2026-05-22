#include<stdio.h>

int main(){
    int n;
    scanf("%d",&n);

    int dp[11] = {0};
    dp[1] = 1;
    dp[2] = 2;
    dp[3] = 4;

    for(int i=4;i<11;i++){
        dp[i]= dp[i-1]+dp[i-2]+dp[i-3];
    }
    int x;
    for(int i=0;i<n;i++){
        scanf("%d",&x);
        printf("%d\n",dp[x]);
    }
    return 0;
}