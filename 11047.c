#include<stdio.h>
#include<stdlib.h>

int main(){
    int N,M;
    scanf("%d %d",&N,&M);
    int *arr = (int*)malloc(sizeof(int)*N);
    for(int i=0;i<N;i++){
        scanf("%d",&arr[i]);
    }
    int div;
    int cnt=0;
    for(int i=1;i<=N;i++){
        div = M/arr[N-i];
        cnt+=div;
        M-=(div*arr[N-i]);
    }
    
    printf("%d",cnt);
    free(arr);
    return 0;
}