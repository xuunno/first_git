/*
문제: [백준 10773] 
분류: 스택
시간 복잡도: 1secs
접근 방식: 스택인데, full 이나 empty 필요없고 그냥 push pop 만 하면 되는 간단한 문제
- 
*/
#include <stdio.h>
#define MAX_STACK_SIZE 100001
int stack[MAX_STACK_SIZE];
int top = -1;

void push(int n){
    //if((top+1)==MAX_STACK_SIZE){
    //    stackFull;
    //}
    stack[++top] = n;
}

int pop(){
    //if(top == -1){
    //    stackEmpty();
    //}
    return stack[top--];
}
int stackFull(){
    return 0;
}
int stackEmpty(){
    return 0;
}
int main() 
{
    int n;
    int input;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d",&input);
        if(input == 0){
            pop();
        }
        else{
            push(input);
        }
    }
    int total =0;
    for(int i =0;i<=top;i++){
        total += stack[i];
    }
    printf("%d",total);
    return 0;
}