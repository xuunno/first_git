#include<stdio.h> // qsort 는 조금 이해 감, 생각보다 더 유용함, compare 에서 수 2개만 비교해도 전부 다 정렬해줌
#include<stdlib.h> // bsearch 함수가 있는지 몰랐음 개꿀띠 사용법 익혀야함

int compare(const void *a, const void *b){
    int num1 = *(int *)a;
    int num2 = *(int *)b;

if (num1 < num2)
        return -1; // num1이 작으면 앞으로 (음수)
    
    if (num1 > num2)
        return 1;  // num1이 크면 뒤로 (양수)
        
    return 0;      // 같으면 0
}

int main(){
    int arr1[100001]={0};
    int arr2[100001]={0};
    int m;
    int n;
    scanf("%d",&m);
    for (int i=0;i<m;i++){
        scanf("%d",&arr1[i]);
    }

    qsort(arr1,m,sizeof(int),compare);

    scanf("%d",&n);
    for (int i=0;i<n;i++){
        scanf("%d",&arr2[i]);
    }
    
    for (int i=0;i<n;i++){
        
        void *result = bsearch(arr2[i], arr1, m, sizeof(int), compare);

        if (result != NULL) {
            printf("1\n"); // 찾음
        } else {
            printf("0\n"); // 못 찾음
        }
    }

    return 0;
}