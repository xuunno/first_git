#include<stdio.h>
#include<stdlib.h>
#include<math.h>

int compare(const void *a, const void *b){
    return *(int*)a - *(int*)b;
}
int main(){
    int n;
    scanf("%d",&n);

    if(n==0){
        printf("0");
        return 0;
    }
    int* arr = (int*)malloc(sizeof(int)*n);

    for (int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }

    qsort(arr,n,sizeof(int),compare);

    // /for (int i=0;i<n;i++){
    // printf("%d",arr[i]);
    // /}

    double cut = round((n*15)/100.0);
    
    n -= cut;
    double total=0;
    for(int i=cut;i<n;i++){
        total += arr[i];
    }
    n -= cut;


    printf("%.0lf",round(total/n));
    
    free(arr);
    return 0;
}