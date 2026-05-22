/*
문제: [백준 13305] 
분류: greedy
시간 복잡도: 2second 
접근 방식: 더 작은 수 나올때까지 더하는 방식, 알고리즘을 생각하는거 보다 배열로 코드를 구현하는게 더 힘든 일일듯
-  int type --> long long type 으로 변경
*/
#include <stdio.h>
#include<stdlib.h>


int main() 
{
    int n;
    scanf("%d",&n);
    long long* dist_arr=(long long *)calloc(n,sizeof(long long));
    long long* cost_arr=(long long *)calloc(n+1,sizeof(long long));
    for(int i=0;i<n-1;i++){
        scanf("%lld",&dist_arr[i]);
    }
    for(int i=0;i<n;i++){
        scanf("%lld",&cost_arr[i]);
    }

    long long int total=0;
    long long int oil_money=cost_arr[0];
    long long int start_point=0, end_point=1;

    for(int i=0;i<n-1;i++){
        end_point=i+1;
        if(cost_arr[start_point]<=cost_arr[end_point]){
            total+=(oil_money*dist_arr[i]);
        }
        else{
            total+=(oil_money*dist_arr[i]);
            start_point = i+1;
            oil_money=cost_arr[i+1];
        }
    }
    /*int i=1;
    while(i<=n){

        if(cost_arr[start_point]<=cost_arr[end_point]){
            total+=(oil_money*dist_arr[i]);
            i++;
        }
        else{
            total+=(oil_money*dist_arr[i]);
            start_point = i;
            i++;
            oil_money=cost_arr[i];
        }
        end_point=i;
    }
    */
    printf("%lld",total);

    free(dist_arr);
    free(cost_arr);
    return 0;
}