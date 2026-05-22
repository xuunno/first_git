/*
문제: [백준 2447_recursive] 
분류: 
시간 복잡도: 
접근 방식: 
- 
*/
#include <stdio.h>
/*
arr[r+1][c+1]='*';
        arr[r+1][c]='*';
        arr[r+1][c-1]='*';
        arr[r][c+1]='*';
        arr[r-1][c+1]='*';
        arr[r-1][c]='*';
        arr[r-1][c-1]='*';
        arr[r][c-1]='*';   
        */

char arr[6561][6561]={'0'};


void draw(int n,int r,int c){
    if(n==1){
        arr[r][c]='*';
        return;
    }
    int next_n = n/3;
    draw(next_n,r+next_n,c+next_n);
    draw(next_n,r+next_n,c-next_n);
    draw(next_n,r+next_n,c);
    draw(next_n,r-next_n,c+next_n);
    draw(next_n,r-next_n,c-next_n);
    draw(next_n,r-next_n,c);
    draw(next_n,r,c+next_n);
    draw(next_n,r,c-next_n);

}
void basic(int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            arr[i][j]=' ';
        }
    }

}
void print(int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            printf("%c",arr[i][j]);
        }
        printf("\n");
    }
}
int main() 
{
    int n;
    scanf("%d",&n);
    basic(n);
    draw(n,(n/2),(n/2));
    print(n);
    return 0;
}