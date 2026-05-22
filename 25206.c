#include<stdio.h>

int main(){
    double arr[20]={0};
    double x=0;
    char str[100];
    char score[3]={'\0'};
    double y=0;
    int cnt=0;

    for (int i=0;i<20;i++){ 
        scanf("%s %lf %s",&str,&x,score);
        if(score[0] == 'A') y=4;
        else if(score[0]=='B') y = 3;
        else if(score[0]=='C') y = 2;
        else if(score[0]=='D') y = 1;
        else if(score[0]=='F') y = 0;
        else y=0;

        if(score[1] == '+') y += 0.5;
        arr[i]=x*y;
        if(score[0]!= 'P') cnt+=x;
    }
    double final=0;
    for(int i=0;i<20;i++){
        final += arr[i];
    }
    printf("%.6lf",final/cnt);
    
    return 0;
}