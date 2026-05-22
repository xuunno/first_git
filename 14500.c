#include<stdio.h>

int arr[510][510]={0};

void input(int N, int M){
    for(int i=0;i<N;i++){
        for (int j=0;j<M;j++){
            scanf("%d",&arr[i][j]);
        }
    }
}
int find(int arr[][510],int a,int b){
    //arr[a][b]+arr[a][b]+arr[a][b]+arr[a][b]
    //if((temp = arr[a][b]+arr[a][b]+arr[a][b]+arr[a][b])>max) max = temp;
    int max=0;
    int temp;
    if((temp = arr[a][b]+arr[a][b+1]+arr[a][b+2]+arr[a][b+3])>max) max = temp;
    if((temp = arr[a][b]+arr[a+1][b]+arr[a+2][b]+arr[a+3][b])>max) max = temp;

    if((temp = arr[a][b]+arr[a+1][b]+arr[a][b+1]+arr[a+1][b+1])>max) max = temp;

    if((temp = arr[a][b]+arr[a+1][b]+arr[a+2][b]+arr[a+2][b+1])>max) max = temp;
    if((temp = arr[a][b+1]+arr[a+1][b+1]+arr[a+2][b+1]+arr[a+2][b])>max) max = temp;
    if((temp = arr[a][b]+arr[a+1][b]+arr[a+2][b]+arr[a][b+1])>max) max = temp;
    if((temp = arr[a][b+1]+arr[a+1][b+1]+arr[a+2][b+1]+arr[a][b])>max) max = temp;
    if((temp = arr[a][b]+arr[a][b+1]+arr[a][b+2]+arr[a+1][b])>max) max = temp;
    if((temp = arr[a][b]+arr[a][b+1]+arr[a][b+2]+arr[a+1][b+2])>max) max = temp;
    if((temp = arr[a][b]+arr[a+1][b]+arr[a+1][b+1]+arr[a+1][b+2])>max) max = temp;
    if((temp = arr[a][b+2]+arr[a+1][b]+arr[a+1][b+1]+arr[a+1][b+2])>max) max = temp;

    
    if((temp = arr[a][b]+arr[a+1][b]+arr[a+1][b+1]+arr[a+2][b+1])>max) max = temp;
    if((temp = arr[a][b+1]+arr[a+1][b+1]+arr[a+1][b]+arr[a+2][b])>max) max = temp;
    if((temp = arr[a][b]+arr[a][b+1]+arr[a+1][b+1]+arr[a+1][b+2])>max) max = temp;
    if((temp = arr[a+1][b]+arr[a+1][b+1]+arr[a][b+1]+arr[a][b+2])>max) max = temp;

    if((temp = arr[a][b]+arr[a][b+1]+arr[a][b+2]+arr[a+1][b+1])>max) max = temp;
    if((temp = arr[a][b]+arr[a+1][b]+arr[a+2][b]+arr[a+1][b+1])>max) max = temp;
    if((temp = arr[a+1][b]+arr[a+1][b+1]+arr[a][b+1]+arr[a+1][b+2])>max) max = temp;
    if((temp = arr[a+1][b]+arr[a+1][b+1]+arr[a][b+1]+arr[a+2][b+1])>max) max = temp;
    return max;
}
int main(){
    int N,M;
    scanf("%d %d",&N,&M);
    input(N,M);
    int max=0;
    int A;
    for(int i=0;i<N;i++){
        for(int j=0;j<M;j++){
            A=find(arr,i,j);
            if(max<A) max=A;
        }
    }
    printf("%d",max);
    return 0;
}