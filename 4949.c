/*
문제: [백준 4949] 
분류: 문자열 스택
시간 복잡도: 
접근 방식: 스택을 만들고 '('나오면 push ')' 나오면 top 이 '(' 인지 판단 하고 (물론 숫자로 예를들어 '(' 이건 1, '[' 이건 2 이런식) 맞으면 pop 아니면 그냥 바로 틀림
- 
*/
#include <stdio.h>
#include<string.h>

char stack[101];
int top =-1;

void push(char S){
    stack[++top] = S;
}
void pop(){
    if(top==-1) return;
    top--;
}
int stackEmpty(){
    if(top == -1) return 1;
    return 0;
}
void reset(){
    top = -1;
}
int main() 
{
    char S;
    char line[105];
    while(1){

        fgets(line, sizeof(line), stdin);
        
        // 2. 종료 조건: 온점 하나만 들어온 경우 (줄바꿈 포함될 수 있음)
        if (line[0] == '.' && (line[1] == '\0' || line[1] == '\n' || line[1] == '\r')) break;

        reset();

        int tf=0;

        for(int i=0;i<strlen(line);i++){
            S = line[i];
            if(S=='('){
                push(S);
            }
            else if(S==')'){
                if(stack[top]=='('&&top != -1) pop();
                else{
                    tf=1;
                    break;
                }
            }
            else if(S=='[') {
                push(S);
            }
            else if (S==']'){
                if(stack[top]=='['&&top != -1) pop();
                else{
                    tf=1;
                    break;
                }
            }
            else if (S == '.') break;
        }
        
        if (tf == 0 && top == -1) printf("yes\n");
        else printf("no\n");
    }
    return 0;
}