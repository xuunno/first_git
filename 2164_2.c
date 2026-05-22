/*
문제: [백준 2164_2] 
분류: 큐
시간 복잡도: 2sec 
접근 방식: 기본적인 큐
- 
*/
#include <stdio.h>

int queue[1000001];
int front = 0;
int rear = 0;

int main() {
    int n;
    scanf("%d", &n);
    for(int i=1;i<=n;i++){ //n이 6일때 front = 0, rear = 6
        queue[rear++] = i;
    }
    while(rear - front > 1){
        front++;//버리기

        queue[rear] = queue[front];
        rear++;
        front++;
    }   
    printf("%d",queue[front]);
    return 0;
}


