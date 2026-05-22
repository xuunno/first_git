#include<stdio.h>

int main(){
    int n;
    scanf("%d",&n);
        for (int i=1;i<=n;i++){ // 똑같은거 n번 반복
            for (int j=0;j<(n+1)/2;j++){// 여기서 모양 만들기
                printf("* ");
            }
            printf("\n ");
            for (int j=0;j<n/2;j++){
                printf("* ");
            }
            printf("\n");
            
        }
    return 0;
}