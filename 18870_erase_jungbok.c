#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int compare(const void*a, const void *b){

    int num1 = *(int *)a;
    int num2 = *(int *)b;
    return num1-num2;
}

int main(){
    int n;
    scanf("%d",&n);
    int *arr1 = (int*)malloc(sizeof(int) * n); // 정렬할 배열
    int *arr2 = (int*)malloc(sizeof(int) * n); // 입력 원본 배열
    int *arr3 = (int*)malloc(sizeof(int) * n); // 중복 제거 배열
    for (int i=0;i<n;i++){
        scanf("%d",&arr1[i]);
    }
    memcpy(arr2,arr1,sizeof(int)*n);

    qsort(arr1,n,sizeof(int),compare);

    int j=0;
    arr3[0] = arr1[0];
    for (int i=1;i<n;i++){ //{1 1 1 1 2 3 4 4 4 5}
        if(arr1[i] != arr3[j]){
            arr3[++j] = arr1[i];
        }
    }
    int count= j+1;
    
    for (int i=0;i<n;i++){
        int *pt = bsearch(&arr2[i],arr3,count,sizeof(int),compare); 
        printf("%d ",(int)(pt-arr3));
    }

    free(arr1);
    free(arr2);
    free(arr3);
    //for (int i=0;i<n;i++){
    //    printf("%d ",arr1[i]);
    //}
    //printf("\n");
    //
    //for (int i=0;i<n;i++){
    //    printf("%d ",arr2[i]);
    //}
    //printf("\n");
    //
    //for (int i=0;i<n;i++){
    //    printf("%d ",arr3[i]);
    //}
    return 0;   
}