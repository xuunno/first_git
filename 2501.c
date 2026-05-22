#include<stdio.h>

int main(){
    int x,n;
    int arr[10000]={0};
    scanf("%d %d",&x,&n);
    int j=0;
    for (int i=1;i<=x;i++){
        if(x%i==0){
            arr[j]=i;
            j++;
        }
    }
    printf("%d",arr[n-1]);
    return 0;
}