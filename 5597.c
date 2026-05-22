#include<stdio.h>

int main(){
    int arr[30];
    for (int i=1;i<=30;i++){
        arr[i-1]=i;
    }
    int n;
    for(int i=0;i<28;i++){
        scanf("%d",&n);
        for (int j=0;j<30;j++){
        if(n == arr[j]){
            arr[j]=0;
        }
    }
    }
    int x[2];
    int j=0;
    for (int i=0;i<30;i++){
        if(arr[i]!=0){
            x[j] = arr[i]; 
            j++;
        }
    }
    x[0] > x[1] ? printf("%d\n%d",x[1],x[0]) : printf("%d\n%d",x[0],x[1]);
    return 0;
}
// 삼항연산자 연습하기
