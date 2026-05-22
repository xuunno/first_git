#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<math.h>

int compare(const void* a, const void *b){
    int num1 = *(int *)a;
    int num2 = *(int *)b;
    return num1 - num2;
}

int main(){
    int n;
    scanf("%d",&n);
    int* arr = (int *)calloc(n,sizeof(int));
    for (int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int total = 0;
    for (int i=0;i<n;i++){
        total += arr[i];
    }
    int avg = (int)round((double)total / n);
    qsort(arr,n,sizeof(int),compare);
    int mid = arr[n/2];//n은 홀수 
    int range = arr[n-1] - arr[0];

    int count =1;
    int max_count=1;
    int is_second=0;

    int mode=0; // 최빈값
    if (n==1) mode = arr[0];
    
    
    for (int i = 1; i < n; i++) {
    if (arr[i] == arr[i - 1]) {
        count++; // 앞의 숫자와 같으면 카운트 증가
    } else {
        count = 1; // 다르면 카운트 1로 초기화
    }

    if (count > max_count) {
        // 1. 새로운 최대 빈도 발견!
        max_count = count;
        mode = arr[i];
        is_second = 0; // "두 번째" 자격 초기화 (얘가 압도적 1등이므로)
    } 
    else if (count == max_count && is_second == 0) {
        // 2. 최대 빈도와 같은데, 아직 "두 번째"를 못 찾은 상태
        // 정렬되어 있으므로 지금 발견한 값이 무조건 "두 번째로 작은 값"임
        mode = arr[i];
        is_second = 1; // 두 번째 찾았음을 표시 (이후 같은 빈도가 나와도 무시됨)
    }
}

    printf("%d\n%d\n%d\n%d",avg,mid,mode,range);
    free(arr);
    return 0;
}