#include<stdio.h>
#include<stdlib.h>


int main(){
    int n,m;
    int sum[100001]={0};

    scanf("%d %d",&n,&m);
    int *arr=(int*)malloc(sizeof(int)*n);
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    sum[0]=0;
    //sum[1]=arr[0];

    for(int i=1;i<=n;i++){
        sum[i]=sum[i-1]+arr[i-1];
    }
    
    int start=0,end=0;
    for(int i=0;i<m;i++){
        scanf("%d %d",&start,&end);
        printf("%d\n",sum[end]-sum[start-1]);
    }
    
    return 0;
}