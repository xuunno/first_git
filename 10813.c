#include<stdio.h>

int main(){
    int N,M;
    int arr[101] = {0};
    for (int i=0;i<101;i++){
        arr[i]=i+1;
    }

    int a,b,c;
    scanf("%d %d",&N,&M);
    for (int i=0;i<M;i++){
        scanf("%d %d",&a,&b);
        a--;
        b--;
        c=arr[a];
        arr[a]=arr[b];
        arr[b]=c;
        
    }
    for (int i=0;i<N;i++){
        printf("%d ",arr[i]);
    }
    return 0;
}
// 10810 이랑 거의 똑같은데 더 쉬운 문제