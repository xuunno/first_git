#include<stdio.h>

int main(){
    int n;
    int comp=1;
    int cnt=0;
    scanf("%d",&n);

    int i=0;
    while(1){
        comp += i;
        cnt ++;
        if (n<=comp){
            printf("%d",cnt);
            break;}
        i +=6;
    }
    

    return 0;

}//숫자로 규칙찾기 벌집문제