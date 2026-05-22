/*
문제: [백준 10816] 
분류: 정렬, 탐색
시간 복잡도: 1초
접근 방식: 할 줄 아는 가장 빠른 정렬과 탐색이 qsort 와 이진탐색이니 그렇게 진행할 예정
            두번쨰 줄을 sort 하고, 네번쨰 줄은 sort 안 하고 인덱스 처음부터 끝까지 보면서 갈 예정
- 
*/
#include <stdio.h>
#include <stdlib.h>
int num_arr[500001];
int find_arr[500001];

int compare(const void* a, const void* b){
    int n1 = *(int*)a;
    int n2 = *(int*)b;
    if (n1 < n2) return -1;
    if (n1 > n2) return 1;
    return 0;
}

int binarySearch(int arr[], int size, int target) {
    int left = 0;
    int right = size - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2; // 중간 위치 계산

        if (arr[mid] == target) {
            return mid; // 찾았을 때 인덱스 반환
        }
        else if (arr[mid] < target) {
            left = mid + 1; // 타겟이 오른쪽에 있음
        }
        else {
            right = mid - 1; // 타겟이 왼쪽에 있음
        }
    }

    return -1; // 끝까지 못 찾았을 때
}

// 1. target이 시작되는 가장 왼쪽 인덱스 찾기
int getLowerBound(int arr[], int size, int target) {
    int left = 0;
    int right = size - 1;
    int result = -1;

    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (arr[mid] == target) {
            result = mid;     // 일단 찾았으므로 기록!
            right = mid - 1;  // 더 왼쪽에도 있을 수 있으니 왼쪽 구간 탐색
        }
        else if (arr[mid] < target) left = mid + 1;
        else right = mid - 1;
    }
    return result;
}

// 2. target이 끝나는 가장 오른쪽 인덱스 찾기
int getUpperBound(int arr[], int size, int target) {
    int left = 0;
    int right = size - 1;
    int result = -1;

    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (arr[mid] == target) {
            result = mid;     // 일단 찾았으므로 기록!
            left = mid + 1;   // 더 오른쪽에도 있을 수 있으니 오른쪽 구간 탐색
        }
        else if (arr[mid] < target) left = mid + 1;
        else right = mid - 1;
    }
    return result;
}
int main(){
    int n;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d",&num_arr[i]);
    }
    qsort(num_arr,n,sizeof(int),compare);
    int m;
    scanf("%d",&m);
    for(int i=0;i<m;i++){
        scanf("%d",&find_arr[i]);
    }
    for(int i=0;i<m;i++){
        int first = getLowerBound(num_arr,n,find_arr[i]);
        if(first == -1) {
            printf("0 ");
            continue;
        }
        else{
            int last = getUpperBound(num_arr,n,find_arr[i]);
            printf("%d ", last - first + 1);
        }
        
    }

    return 0;
}