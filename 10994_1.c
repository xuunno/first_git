#include<stdio.h>
#include<string.h>

int main(){
    int n;
    scanf("%d",&n);
    int size = (n-1)*4 +1;
    //char str[size][size];
    char** str = (char**)malloc(sizeof(char*)*size);
    
    memset(str, ' ', sizeof(str));

    for (int i=0;i<n;i++){
        int start = i*2;
        int end = size -1- i*2;
        for (int j=start;j<=end;j++){
            str[start][j]='*'; // 윗변
            str[j][start]='*'; // 왼쪽
            str[end][j]='*'; // 아래쪽
            str[j][end]='*'; // 오른쪽

        }
    }
    for (int i=0;i<size;i++){
        for (int j=0;j<size;j++){
            printf("%c",str[i][j]);
        }
        printf("\n");
    }
    return 0;
}