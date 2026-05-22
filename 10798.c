#include<stdio.h>
#include<string.h>


int main(){
    char arr[5][15];
    memset(arr, 0, sizeof(arr));
    for (int i=0;i<5;i++){
        scanf("%s",arr[i]);
    }
    for (int j=0;j<15;j++){
        for (int i=0;i<5;i++){
            if(arr[i][j] != '\0'){
                printf("%c",arr[i][j]);
            }
        }
    }
    return 0;
}
// 2차원 배열이라도 arr[i] 이렇게 행별로 받을 수 있고, 없는 문자 취급할때는 '\0' 쓰기