#include<stdio.h>

int arr[1001];

int main(){
    int N;
    int total=0;
    double average;
    double cnt=0;
    scanf("%d",&N);
    for (int i=0;i<N;i++){
        int n;
        scanf("%d",&n);
        for (int j=0;j<n;j++){
                scanf("%d",&arr[j]);
                total += arr[j];
        }
        average = total/n;
        for (int j=0;j<n;j++){
            if (arr[j] > average) cnt ++;
        }  
        cnt *= 100;
        printf("%.3lf%%\n",cnt/n);
        cnt =0;
        total =0;
    }
    return 0;
}
// % 를 출력하려면 %% 로 써야해요 반복문에서 cnt 랑 total 같은거 초기화도 까먹지 말고