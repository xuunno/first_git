/*
문제: [백준 11729] 
분류: 재귀, 하노이탑
시간 복잡도: 1sec
접근 방식: 재귀로 푸는건 아는데 이해는 전혀 못하겠슴
- 
*/
#include <stdio.h>
#include<math.h>

void hanoi(int n,int start, int sub, int target){
    if(n==1){
        printf("%d %d\n",start,target);
        return;
    }
    hanoi(n-1,start,target,sub);
    printf("%d %d\n",start,target);
    hanoi(n-1,sub,start,target);

}

int main(){
    int n;
    scanf("%d",&n);
    int N = pow(2,n)-1;
    hanoi(n,1,2,3);
    return 0;
}