#include <stdio.h>

int arr[1001];

int main(){
    int n;
    int final=0;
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
        final = final + arr[i]*(n-i);
    }
    printf("%d",final);

    return 0;
}
//오예 이건 바로 맞췄어요 히히