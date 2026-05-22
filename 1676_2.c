#include<stdio.h>

int main(){
    int n;
    int a=0;
    scanf("%d",&n);
    for (int i=5;i<=n;i*=5){
        a+= n/i;
    }
    printf("%d",a);
    return 0;
}// 풀었습니다 이해햇으요