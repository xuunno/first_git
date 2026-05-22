#include<stdio.h>
int arr[10];

int main(){
    int n;
    for (int i =0;i<10;i++){
        scanf("%d",&n);
        arr[i] = n%42;  
    }
    int result =0;
    for (int i=0;i<10;i++){
        int count =0;
        for (int j=i+1;j<10;j++){
            if (arr[i]==arr[j]) count ++;
        }
        if (count == 0) result ++;
    }
    printf("%d",result);
    return 0;
}
//마지막 count 랑 result 를 생각 못했음 진짜 다 풀었는데 ㄲㅂ