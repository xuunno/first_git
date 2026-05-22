#include <stdio.h>

int arr[1000001];

int main(){
    int n;
    scanf("%d",&n);
    for (int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int i,j, a;
    for (int i=0;i<n;i++){ 
        for (int j=i+1;j<n;j++){
            if (arr[i]>arr[j]){// > 오름차순    < 내림차순
                a = arr[i];
                arr[i]=arr[j];
                arr[j]=a;
            }
        }
    }
    for (int i=0;i<n;i++){
        printf("%d\n",arr[i]);
    }

    return 0;
}
// 버블정렬, n 값이 작을때 효율적