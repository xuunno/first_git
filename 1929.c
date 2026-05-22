/*
문제: [백준 1929] 
분류: 소수 판별
시간 복잡도: 
접근 방식: 
- 
*/
#include <stdio.h>
int arr[2000001];

int main() 
{
    int start, end;
    scanf("%d %d",&start,&end);
    arr[0]=0;
    for(int i=1;i<=end;i++){
        arr[i]=i;
    }
    for(int i=2;i<=end;i++){
        int j=i;
        while(j<end){
            j+=i;
            arr[j]=0;
        }
    }
    if(start == 1) start =2;
    for(int i=start;i<=end;i++){
        if(arr[i]!=0){
            printf("%d\n",arr[i]);
        }
    }
    return 0;
}