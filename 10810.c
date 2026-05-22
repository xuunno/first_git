#include<stdio.h>

int main(){
    int N,M;
    int arr[101] = {0};
    int a,b,c;
    scanf("%d %d",&N,&M);
    for (int i=0;i<M;i++){
        scanf("%d %d %d",&a,&b,&c);
        a--;
        b--;
        for(int j=a;j<=b;j++){
            arr[j]=c;
        }
    }
    for (int i=0;i<N;i++){
        printf("%d ",arr[i]);
    }
    return 0;
}
// 문제가 이해 안되는 1차원 배열 문제