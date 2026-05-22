#include<stdio.h>

int main(){
    int dp_zero[41]={0};
    int dp_one[41]={0};

    dp_zero[0]= 1;
    dp_one[0]= 0;

    dp_zero[1] = 0;
    dp_one[1] = 1;
    for(int i=2;i<=40;i++){
        dp_zero[i] = dp_zero[i-1] + dp_zero[i-2];
        dp_one[i] = dp_one[i-1] + dp_one[i-2];
    }
    int n;
    scanf("%d",&n);
    int x;
    for(int i=0;i<n;i++){
        scanf("%d",&x);
        printf("%d %d\n",dp_zero[x],dp_one[x]);
    }
    return 0;
}