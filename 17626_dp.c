#include<stdio.h>
#include<math.h>

int main(){
    int dp[50001]={0};
    dp[1]=1;
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        dp[i]=i;
        for(int j=1;j*j<=i;j++){
            if(dp[i]>dp[i-j*j]+1){
                dp[i]=dp[i-j*j]+1;
            };
        }
    }
    printf("%d",dp[n]);

    return 0;
}