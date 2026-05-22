#include<stdio.h>

int main(){
    int arr[100][100]={0};
    int n;
    int x,y;
    scanf("%d",&n);
    for (int i=0;i<n;i++){
        scanf("%d %d",&x,&y);
        for (int j=x;j<x+10;j++){
            for (int k=y;k<y+10;k++){
                arr[j][k] = 1;
            }
        }
    }
    int cnt=0;
    for (int i=0;i<100;i++){
        for (int j=0;j<100;j++){
            if(arr[i][j]==1){
                cnt++;
            }
        }
    }
    printf("%d",cnt);
    return 0;
}
//2차원 배열을 채운다고 생각하면 어렵지 않았던 문제, 수학적으로 접근하면 골치아파짐.