#include<stdio.h>
#include<stdlib.h>

int main(){
    int n,k;
    scanf("%d %d",&n,&k);
    int *arr= (int*)malloc(sizeof(int)*n);
    for (int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int a;
    for (int i=0;i<n;i++){
        for (int j=i+1;j<n;j++){
            if (arr[i]<arr[j]){// > 오름차순    < 내림차순
                a = arr[i];
                arr[i]=arr[j];
                arr[j]=a;
            }
        }
    }
    printf("%d",arr[k-1]);
    return 0;
}