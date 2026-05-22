#include<stdio.h>
#include<stdlib.h>

int compare(const void* a, const void* b){
    const int *rowA = *(const int **)a;
    const int *rowB = *(const int **)b;

    if (rowA[1] < rowB[1]) return -1;
    if (rowA[1] > rowB[1]) return 1; //끝나는거 기준으로 정렬했어야함
    
    if (rowA[0] < rowB[0]) return -1;
    if (rowA[0] > rowB[0]) return 1;

    return 0;
}
int main(){
    int n;
    scanf("%d",&n);
    int **arr=(int**)malloc(sizeof(int*)*n);
    for(int i=0;i<n;i++){
        arr[i]=(int*)malloc(sizeof(int)*2);
        scanf("%d %d",&arr[i][0],&arr[i][1]);
    }
    qsort(arr,n,sizeof(int*),compare);

    int cnt=0;
    int temp=0;
    for(int i=0;i<n;i++){
        if(arr[i][0]>=temp){
            temp = arr[i][1];
            cnt++;
        }
    }
    printf("%d",cnt);

    for (int i = 0; i < n; i++) free(arr[i]);
    free(arr);
    
    return 0;
}