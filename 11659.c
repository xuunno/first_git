#include<stdio.h>
#include<stdlib.h>


int main(){
    int N,M;
    scanf("%d %d",&N,&M);
    int *arr=(int*)malloc(sizeof(int)*N);
    for(int i=0;i<N;i++){
        scanf("%d",&arr[i]);
    }
    int start=0,end=0;
    int sum=0;

    for(int i=0;i<M;i++){
        scanf("%d %d",&start,&end);
        for(int j=start-1;j<=end-1;j++){
            sum+= arr[j];
        }
        printf("%d\n",sum);
        sum=0;  
    }
    
    return 0;
}