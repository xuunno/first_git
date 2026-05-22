#include<stdio.h>
//겨우 풀엇디 ㅋㅋ 짝수 홀수 줄 규칙 다른거 확인하고, 오름차순 내림차순 나누고,
//길이 규칙 확인하고 잘 조합해서 풀었습니다

int main(){
    int n;
    scanf("%d",&n); //(n-1)*4+2-4*(i+1)/2 // n*2-1
    for (int i=0;i<n*2-1;i++){//줄 오름
        if (i%2==0){ // 홀수 줄 규칙
        
            for (int j=0;j<i/2;j++){
                printf("* ");
            }
            for (int j=0;j<=(n-1)*4+2-4*(i+1)/2;j++){
                printf("*");
            }
            printf(" ");
            for (int j=0;j<i/2;j++){
                printf("* ");
            }
        
        }
        else{ // 짝수 줄 규칙  (완)
            for (int j=0;j<(i+1)/2;j++){
                printf("* ");
            }
            for (int j=0;j<(n-1)*4+2-4*(i+1)/2;j++){
                printf(" ");
            }
            for (int j=0;j<(i+1)/2;j++){
                printf("* ");
            }
        }
        printf("\n");
    }
    for (int i=n*2-3;i>=0;i--){//줄 내림
        if (i%2==0){ // 홀수 줄 규칙
        
            for (int j=0;j<i/2;j++){
                printf("* ");
            }
            for (int j=0;j<=(n-1)*4+2-4*(i+1)/2;j++){
                printf("*");
            }
            printf(" ");
            for (int j=0;j<i/2;j++){
                printf("* ");
            }
        
        }
        else{ // 짝수 줄 규칙  (완)
            for (int j=0;j<(i+1)/2;j++){
                printf("* ");
            }
            for (int j=0;j<(n-1)*4+2-4*(i+1)/2;j++){
                printf(" ");
            }
            for (int j=0;j<(i+1)/2;j++){
                printf("* ");
            }
        }
        printf("\n");
    }
    return 0;
}