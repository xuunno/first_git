/*
문제: [백준 10828] 
분류: 스택
시간 복잡도: 
접근 방식: 그냥 스택 
- 
*/
#include <stdio.h>
#include<string.h>
#include <stdlib.h>
#define MAX_STACK_SIZE 10001


int stack[MAX_STACK_SIZE];
int top = -1;

void stackFull();
int stackEmpty();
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
        else if(strcmp(s,"top")==0){
            if(top == -1){
                printf("%d\n",-1);
            }
            else{
                printf("%d\n",stack[top]);
            }
        }
        else if(strcmp(s,"pop")==0){
            printf("%d\n",pop());
        }
        else if(strcmp(s,"size")==0){
            printf("%d\n",top+1);
        }
        else if(strcmp(s,"empty")==0){
            if(top == -1){
                printf("%d\n",1);
            }
            else{
                printf("%d\n",0);
            }
        }
        
    }
    return 0;
}

//스택이 가득 찼을 때 처리
void stackFull() {
    fprintf(stderr, "Stack is full\n");
    exit(EXIT_FAILURE);
}

//스택이 비어있을 때 처리
int stackEmpty() {
    //fprintf(stderr, "Stack is empty\n");
    return -1;
}

//데이터 추가 함수
void push(int item) {
    if (top >= MAX_STACK_SIZE - 1) {
        stackFull();
    }
    stack[++top] = item;
}

//데이터 제거 및 반환 함수
int pop() {
    if (top == -1) {
        return stackEmpty();
    }
    return stack[top--];
}