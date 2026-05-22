#include<stdio.h>
#include<string.h>

int main(){
    int n;
    int cnt=0;
    scanf("%d",&n);
    long long f=1;
    for (int i=1;i<=n;i++){
        f*=i;
    }
    char str[100];
    sprintf(str,"%lld",f);
    for (int i=0;i<strlen(str);i++){
        if (str[i]=='0') cnt++;
        else cnt =0;
    }
    printf("%d",cnt);

    return 0;
}// 오버플로우, 이런식으론 못 풀어요