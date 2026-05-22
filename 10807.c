#include<stdio.h>

int main(){
    int n;
    int x;
    int cnt=0;
    int arr[101]={0};
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    scanf("%d",&x);
    for (int i=0;i<n;i++){
        if (arr[i]==x){
            cnt++;
        }
    }
    printf("%d",cnt);
    return 0;
}