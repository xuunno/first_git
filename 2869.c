#include<stdio.h>

int main(){
    int a,b,V;
    scanf("%d %d %d",&a,&b,&V);
    //for (int i=0;i<(V-a);i+=(a-b)){
    //   cnt ++;    
    //} // 시간초과
    if ((V-a)%(a-b)==0) printf("%d",(V-a)/(a-b)+1);
    else printf("%d",(V-a)/(a-b)+2);
    return 0;
}

// 제미나이가 알려주는 공식으로 풀었다가 이해 안돼서 if else 로 나눠서 풀었음, 내 방식대로 푸는게 더 좋음 처음에 한 게 맞긴 한데 시간초과 떠서 계산해서함