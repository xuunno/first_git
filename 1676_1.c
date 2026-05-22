#include<stdio.h>

int main(){
    int n;
    int a=0;
    scanf("%d",&n);
    if (n>=125){
        a=n/5 +2;
    }
    else if (n>=25){
        a=n/5 +1;
    }
    else{
        a=n/5;
    }
    
    printf("%d",a);
    return 0;
}// 케이스를 제대로 못 구해서 이상하게 풀었음 이거 틀린거