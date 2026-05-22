#include<stdio.h>
#include<string.h>

int compare(const void* a, const void* b){
    int num1= *(int*)a;
    int num2= *(int*)b;
    return num2-num1;
    
}
int main(){
    char str[10] = {0};
    int arr[10] = {0};
    scanf("%s",str);
    int n =strlen(str);
    for (int i=0;i<n;i++){
        arr[i] = str[i] - '0';
    }
    qsort(arr,n,sizeof(int),compare);
    
    for (int i=0;i<n;i++){
        printf("%d",arr[i]);
    }
    return 0;
}