#include<stdio.h>

int main(){
    int n;
    scanf("%d",&n);
    int arr1[100]={0};
    int arr2[100]={0};
    for(int i=0;i<n;i++){
        scanf("%d",&arr1[i]);
    }
    for(int i=0;i<n;i++){
        scanf("%d",&arr2[i]);
    }
    int cnt=0;
    for(int i=0;i<n;i++){
        if(arr1[i]<arr2[i]){
            cnt+= (arr2[i]-arr1[i]);
        }
    }
    printf("%d",cnt);
    return 0;
}