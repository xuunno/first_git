/*
문제: [백준 1874] 
분류: 스택
시간 복잡도: 
접근 방식: 젤 큰 수가 나온 후론 내림차순으로 나와야할거같음 예를들어 8까진데 8 다음 5 3 1 이건 ㄱㅊ은데 8 3 5 이건 불가능
8 이전에는 어떻게 나오든 다 가능한가?
5가 젤 크다 생각하면
1 3 2 4 5 
가능함
2 4 3 1 5 
가능함
14235
안됨 -> pop 
내려오는건 pop 연속으로 하면 가능한데 잠만
8이 최대일때
7 5 3 1 2 4 6 8
- 되나 안되나를 수열만 보고 판단하지 말고 pop push 를 하면서 안되면 에러 터트립시다
*/
#include <stdio.h>
#define MAX_STACK_SIZE 100000
int stack[MAX_STACK_SIZE]={0};
char arr[200001];
int arr_index=0;
int top = -1; // 0부터 쌓기 왜냐면 stack 에 넣는 값을 top 이랑 같게 하려고 -> 안됨, pop 되면 다시 밑에서부터 쌓임 -> x를 만들자
int x=1; // stack 에 들어갈 수
int tf = 1;
void err(){
    printf("No\n");
}

void push(){
    if(top>=MAX_STACK_SIZE){ // stack full
        return;
    }
    stack[++top]=x++;
    arr[arr_index++]='+';

}
int pop(){
    if(top==-1){//stack empty
        tf=0;
        return -1;
    }
    arr[arr_index++]='-';
    return stack[top--];
}

int main() {
    int N;//수열 길이
    int n;
    scanf("%d",&N);
    for(int i=0;i<N;i++){
        scanf("%d",&n);
        while(N>i){
            if(stack[top] >= n) break;
            push();
        }
        if(stack[top]==n) {
            pop();
            continue;
        }
        else{
            tf=0;
            break;
        }
        
    }
    if(tf==0){
        printf("NO");
    }
    else{
        for(int i=0;i<arr_index;i++){
            printf("%c\n",arr[i]);
        }
    }
    return 0;
}