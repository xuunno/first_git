#include<stdio.h>

int main(){
    int x;
    int arr[100000]={0};
    while(1){
        scanf("%d",&x);
        if(x==-1) break;
        int j=0;
        for (int i=1;i<=x;i++){ // 약수 arr에 넣기
            if(x%i==0){
                arr[j]=i;
                j++;
            }
        }

        int size = 0;
        for (int i = 0; i < 10000; i++) { // arr 사이즈 계산
            if (arr[i] == 0) {
            break; 
            }
            size++;
        }

        int total=0;
        for (int i=0;i<size-1;i++){ // arr에 있는것들 이랑 x랑 비교
            total+=arr[i];
        }
        if (total == x){
            printf("%d = ",x);
            for (int i=0;i<size-2;i++){
                printf("%d + ",arr[i]);
            }
            printf("%d\n",arr[size-2]);
        }
        else{
            printf("%d is NOT perfect.\n",x);
        }
        for(int i=0;i<size;i++){
            arr[i]=0;
        }

    }
    return 0;
}
