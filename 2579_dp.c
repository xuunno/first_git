#include<stdio.h>
#define MAX(a,b) (a>b)?a:b

int main(){
    int stair[301]={0};
    int dp[301]={0};//각 층의 최댓값
    int n;
    

    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        scanf("%d",&stair[i]);
    }
    dp[0]=0;
    dp[1]=  stair[1];
    dp[2]= stair[1]+stair[2];

    for(int i=3;i<=n;i++){
        dp[i]=stair[i] + (MAX((dp[i-2]),(dp[i-3]+stair[i-1])));
    }

    printf("%d",dp[n]);

    return 0;
}