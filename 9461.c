#include<stdio.h>

int main(){
    long long int dp[102]={0};
    dp[1] = 1;
    dp[2] = 1;
    dp[3] = 1;
    dp[4] = 2;
    dp[5] = 2;
    for(int i=6;i<=100;i++){
        dp[i]=dp[i-1]+dp[i-5];
    }
    int n;
    scanf("%d",&n);
    int num;    
    for(int i=0;i<n;i++){
        scanf("%d",&num);
        printf("%lld\n",dp[num]);
    }
    return 0;
}