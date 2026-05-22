#include<stdio.h>

int arr1[100001]={0};
int arr2[100001]={0};
int main(){
    int n,m;
    scanf("%d",&n);
    for (int i=0;i<n;i++){
        scanf("%d",&arr1[i]);
    }
    scanf("%d",&m);
    for (int i=0;i<m;i++){
        scanf("%d",&arr2[i]);
    }
    int pan=0;
    for (int i=0;i<m;i++){
        for (int j=0;j<n;j++){
            if(arr2[i]==arr1[j]){
                pan =1;
                break;
            }
        }
        printf("%d\n",pan);
        pan =0;
        
    }
    return 0;
}
// 어 대놓고 실패야 시간 너무 오래걸려 qsort 써야해 공부하고 오죠