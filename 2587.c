#include<stdio.h>
#include<stdlib.h>

int main(){
    int arr[5]= {0};
    for (int i=0;i<5;i++){
        scanf("%d",&arr[i]);
    }
    int total = (arr[0]+arr[1]+arr[2]+arr[3]+arr[4])/5;
    int a;

    for (int i=0;i<5;i++){
        for (int j=i+1;j<5;j++){
            if (arr[i]>arr[j]){// > 오름차순    < 내림차순
                a = arr[i];
                arr[i]=arr[j];
                arr[j]=a;
            }
        }
    }
    printf("%d\n%d",total,arr[2]);
    return 0;
}