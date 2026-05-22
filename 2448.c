/*
문제: [백준 2448] 
분류: 재귀
시간 복잡도: 
접근 방식: 재귀 함수 구현하기
- 
*/
#include<stdio.h>

char map[3072][6144]={0};
int x_pos=0;
int y_pos =0;

void reset(int n){
    for(int i=0;i<n;i++){
        for (int j=0;j<2*n;j++){
            map[i][j]=' ';
        }
    }

}
void basic(int y_start, int x_start){
    for(int i=y_start;i<y_start+3;i++){
        if(i==y_start) map[i][x_start+2] = '*';

        else if (i == (y_start+1)){
            map[i][x_start+1] = '*';
            map[i][x_start+3] = '*';
        }

        else{
            for(int j=x_start;j<x_start+5;j++){
                map[i][j]='*';
            }
        }
    }
    basic(y_start+3,x_start-3);
    basic(y_start+3,x_start+3);
}
// n: 현재 삼각형의 크기, y, x: 현재 삼각형의 꼭대기(또는 시작) 좌표
void draw(int n, int y, int x) {
    // [기저 조건] 크기가 3이 되면 드디어 별을 그린다!
    if (n == 3) {
        map[y][x] = '*';
        map[y + 1][x - 1] = '*';
        map[y + 1][x + 1] = '*';
        for (int i = 0; i < 5; i++) map[y + 2][x - 2 + i] = '*';
        return; 
    }

    // [재귀 호출] 크기를 절반으로 줄여서 세 방향으로 쪼갠다.
    int next_n = n / 2;
    draw(next_n, y, x);                   // 위쪽 삼각형
    draw(next_n, y + next_n, x - next_n); // 왼쪽 아래 삼각형
    draw(next_n, y + next_n, x + next_n); // 오른쪽 아래 삼각형
}

void print(int r,int c){
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            printf("%c",map[i][j]);
        }
        printf("\n");
    }
}
int main(){
    int n;
    scanf("%d",&n);
    reset(n);
    draw(n,0,n-1);
    print(n,2*n-1);
    
    return 0;
}
