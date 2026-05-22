#include <stdio.h>

int main(){
    int m=0,n =0;
    int a=0;
    scanf("%d %d", &m, &n);
    a=m/n;
    //a/=10;
    //a*=10;
    printf("%d\n",a);
    printf("%d",m-(a*n));

    return 0;
}

//c언어로 못 푸는 문제인가봐요 파이썬으로 넘겼습니다