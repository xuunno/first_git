#include<stdio.h>
#include<stdlib.h>


int compare(const void *a, const void *b){
    int *p1 = (int *)a;
    int *p2 = (int *)b;

    if (p1[0] != p2[0]) { // x좌표가 다르면
        return p1[0] - p2[0]; // x좌표 기준으로 오름차순 정렬
    } else { // x좌표가 같으면
        return p1[1] - p2[1]; // y좌표 기준으로 오름차순 정렬
    }
}

int main(){
    int n;
    scanf("%d",&n);
    int arr[n][2];
    for (int i=0;i<n;i++){
        scanf("%d %d",&arr[i][0], &arr[i][1]);
    }
    qsort (arr,n,sizeof(arr[0]),compare);

    for (int i=0;i<n;i++){
        printf("%d %d\n",arr[i][0], arr[i][1]);
    }
    return 0;
}