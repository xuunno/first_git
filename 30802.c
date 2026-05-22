#include<stdio.h>

int main(){
    int s,m,l,xl,xxl,xxxl;
    int n;
    int a,b;
    int cnt=0;
    scanf("%d",&n);
    scanf("%d %d %d %d %d %d",&s,&m,&l,&xl,&xxl,&xxxl);
    scanf("%d %d",&a,&b);
    
    cnt += (s+a-1)/a;
    cnt += (m+a-1)/a;
    cnt += (l+a-1)/a;
    cnt += (xl+a-1)/a;
    cnt += (xxl+a-1)/a;
    cnt += (xxxl+a-1)/a;
    printf("%d\n",cnt);
    printf("%d %d\n",n/b, n%b);


    return 0;
}
// 예제의 cnt 값이랑 b 값이 같아서 헷갈렸어요 cnt 계산도 틀렸고, s/(a+1)  + 1 했음 너무 멍청했음 나누는 값을 건드리면 안됨