#include<stdio.h>

int arr[100];

int main(){
    int n;
    int m;
    int sum=0;
    int max=0;
    scanf("%d %d",&n,&m);
    for (int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    for (int i=0;i<n;i++){
        for (int j=i+1;j<n;j++){
            for (int k=j+1; k<n;k++){
                sum = arr[i] + arr[j] + arr[k];
                if (sum>max && sum<=m) max = sum;
            }
        }
    }
    printf("%d",max);
    return 0;
}