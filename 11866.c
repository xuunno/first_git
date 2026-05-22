/*
문제: [백준 11866] 
분류: 큐
시간 복잡도: 2sec 
접근 방식: 큐 인데 계속 처음껄 뒤로 밀면서 해야할듯, k가 3이면, 1밀고, 2밀고, 3 없에고 4 밀고 5 밀고 6없에고 이런식
- 
*/
#include <stdio.h>
int queue[1000001];

int main() 
{
    int n,k;
    int front = 0;
    int rear = 0;
    scanf("%d %d",&n,&k);
    for(int i=1;i<=n;i++){
        queue[rear++] = i;
    }
    printf("<");
    for(int i=0;i<n-1;i++){
        for(int j=0;j<k-1;j++){
            queue[rear++]=queue[front++];
        }
        printf("%d, ",queue[front++]);
    }
    printf("%d>",queue[front]);
    return 0;
}