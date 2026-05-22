#include<stdio.h>
#include<stdlib.h>

int main(){
    int arr[5]= {0};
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
    return 0;
}