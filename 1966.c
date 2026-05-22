/*
문제: [백준 1966] 
분류: 큐
시간 복잡도: 
접근 방식: 
- 
*/
#include <stdio.h>

typedef struct {
    int id;       // 원래 순서 (0, 1, 2...)
    int priority; // 중요도 (1~9)
} Document;

Document queue[10001];
int front =0;
int rear = 0;

void delete(){
    if(front == rear) return;

    front++;
}
void reset(){
    for(int i=0;i<10001;i++){
        queue[i].id=0;
        queue[i].priority=0;
    }
    front =0;
    rear =0;
}

int main() 
{
    int N;//전체 케이스 수
    scanf("%d",&N);
    for(int k=0;k<N;k++){
        int n, index; //문서 수, 몇번째꺼 할지
        int max=0;
        int end=0;
        int cnt=0;
        scanf("%d %d",&n,&index);
        for(int j=0;j<n;j++){
            scanf("%d",&queue[rear].priority);
            queue[rear].id = j;
            rear++;
        }
        while(rear>front){
            if(end == 1){
                break;
            }
            for(int a = front;a<rear;a++){
                    if(queue[a].priority>max) max = queue[a].priority;
            }
            while(1){
                if(queue[front].priority==max){
                    if(queue[front].id == index){
                        end++;
                    }
                    delete();
                    cnt++;
                    max = 0;
                    break;
                }
               queue[rear++] = queue[front++];
            }
        }
        printf("%d\n",cnt);
        cnt=0;
        reset();
    }
    
    return 0;
}