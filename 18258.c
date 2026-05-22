/*
문제: [백준 18258] 
분류: 큐
시간 복잡도: 0.5sec
접근 방식: 이름부터 그냥 큐 임
- 
*/

#include <stdio.h>
#include<string.h>
#include <stdlib.h>
#define MAX_QUEUE_SIZE 2000001


int queue[MAX_QUEUE_SIZE];
int front =0;
int rear =0;

void push(int item);
int pop();

int main() {
    char s[6]={0};
    int n;
    int num;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%s",s);
        if(strcmp(s,"push")==0){
            scanf("%d",&num);
            push(num);
        }
        else if(strcmp(s,"size")==0){
            printf("%d\n",rear-front);
        }
        else if(strcmp(s,"pop")==0){
            printf("%d\n",pop());
        }
        
        else if(strcmp(s,"empty")==0){
            if(front==rear) printf("1\n");
            else printf("0\n");
        }
        else if(strcmp(s,"front")==0){
            if(rear == front) printf("-1\n");
            else printf("%d\n",queue[front]);
        }
        else if(strcmp(s,"back")==0){
            if (rear == front) printf("-1\n");
            else printf("%d\n",queue[rear-1]);//rear-1인가?
        }
        
    }
    return 0;
}


//데이터 추가 함수
void push(int item) {
    queue[rear++] = item;
}

//데이터 제거 및 반환 함수
int pop() {
    if(rear == front) return -1;
    return queue[front++];
}