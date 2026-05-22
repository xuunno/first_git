#include<stdio.h>
//x자 별찍기 개재밋ㅋ
int main(){
    int n;
    scanf("%d",&n);
    for (int i=0;i<n;i++){//오름차순
        for (int j=0;j<i;j++){ // 처음공백
            printf(" ");
        }
        printf("*"); //별 테두리
        if (i==0){ // 별 내부
            for(int j=0;j<n-2;j++){
                printf("*");
            }
        }
        else{
            for(int j=0;j<n-2;j++){
                printf(" ");
            }
        }
        printf("*"); // 별 테두리
        for (int j=0;j<2*n-3-2*i;j++){ // 별 다리 사이 공백
            printf(" ");
        }
        if (i!=n-1) printf("*"); // 오른쪽 다리 테두리
        
        if (i==0){ // 별 내부
            for(int j=0;j<n-2;j++){
                printf("*");
            }
        }
        else{
            for(int j=0;j<n-2;j++){
                printf(" ");
            }
        }
        printf("*");
        printf("\n");
        
    }
    for (int i=n-2;i>=0;i--){//내림차순
        for (int j=0;j<i;j++){ // 처음공백
            printf(" ");
        }
        printf("*"); //별 테두리
        if (i==0){ // 별 내부
            for(int j=0;j<n-2;j++){
                printf("*");
            }
        }
        else{
            for(int j=0;j<n-2;j++){
                printf(" ");
            }
        }
        printf("*"); // 별 테두리
        for (int j=0;j<2*n-3-2*i;j++){ // 별 다리 사이 공백
            printf(" ");
        }
        if (i!=n-1) printf("*"); // 오른쪽 다리 테두리
        
        if (i==0){ // 별 내부
            for(int j=0;j<n-2;j++){
                printf("*");
            }
        }
        else{
            for(int j=0;j<n-2;j++){
                printf(" ");
            }
        }
        printf("*");
        printf("\n");
        
    }
    return 0;
}