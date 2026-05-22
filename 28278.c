/*
문제: [백준 28278] 
분류: 스택
시간 복잡도: 2sec 
접근 방식: 스택인거같은데?
- 
*/
#include <stdio.h>

int stack[1000001];
int top=-1;

void push(int n){
    stack[++top] = n;
}
int pop(){
    if(top == -1) return -1;
    return stack[top--];
}
int stackEmpty(){
    if(top == -1){
        return 1;
    }
    else return 0;
}
int size(){
    return top+1;
}

int main() 
{   
    int n;
    int inst;
    int push_num;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d",&inst);
        if(inst == 1){
            scanf("%d",&push_num);
            push(push_num);
        }
        else if(inst == 2){
            printf("%d\n",pop());
        }
        else if(inst == 3){
            printf("%d\n",size());
        }
        else if(inst == 4){
            printf("%d\n",stackEmpty());
        }
        else{
            if(top == -1){
                printf("-1\n");
            }
            else{
                printf("%d\n",stack[top]);
            }
        }
    }

    
    return 0;
}