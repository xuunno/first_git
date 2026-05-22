#include<stdio.h>
#include<math.h>

void makeArray(int arr[][32768],int n,int num,int xstart,int ystart){ //n 은 2^n 값, num 은 직접 넣을 값, x,y 는 인덱스 위치

    for(int i=xstart;i<i+1;i++){
        for(int j=ystart;j<j+1;j++){
            arr[i][j]=num;
            num++;
        }
    }
    if (num == pow(2,n)){

    }
}

int main(){
    int N;
    int r,c;
    scanf("%d %d %d",&N,&r,&c);
    int arr[32768][32768]={0};
    int n=1; // 2^n 값 => N 될때까지 ++ 해야함
    while(n<=N){

        makeArray(arr,n,0,0,0);
        n++;
    }
    return 0;
}