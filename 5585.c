#include<stdio.h>

int main(){
    int n;
    scanf("%d",&n);
    int c=1000-n;
    int div;
    int cnt=0;
    if(c>=500){
        div =c/500;
        cnt += div;
        c -= div*500;
    }
    if(c>=100){
        div =c/100;
        cnt +=div;
        c -= div*100; 
    }
    if(c>=50){
        div =c/50;
        cnt +=div;
        c -= div*50; 
    }
    if(c>=10){
        div =c/10;
        cnt +=div;
        c -= div*10;
    }
    if(c>=5){
        div =c/5;
        cnt +=div;
        c -= div*5;
    }
    cnt+=c;
    printf("%d",cnt);
    return 0;
}