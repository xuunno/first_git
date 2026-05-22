// qsort(배열, 크기, 요소_크기, 비교_함수)
#include <stdio.h>
#include <stdlib.h> // qsort 하려고요

int arr[1000001];

int compare_integers(const void *a, const void *b) {
    // 퀵 정렬이 사용하는 핵심 로직: 두 값을 비교하여 순서를 결정합니다.
    
    // (1) void* 포인터를 int*로 형변환(Casting)합니다.
    int num1 = *(int *)a;
    int num2 = *(int *)b;

    // (2) 오름차순을 위해 num1 > num2 이면 양수(1)를 반환합니다.
    //     (num1이 num2보다 크면 자리를 바꿔야 한다는 의미)
    return num1 - num2; 
    // * num1 - num2 를 반환하면, num1이 크면 양수, num2가 크면 음수가 되므로 오름차순이 됩니다.
}

int main(){
    int n;
    scanf("%d",&n);
    for (int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    qsort(arr,n,sizeof(int),compare_integers);
    for (int i=0;i<n;i++){
        printf("%d\n",arr[i]);
    }

    return 0;
}