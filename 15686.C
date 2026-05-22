/*
문제: [백준 15686] 
분류: 부르트포스, 백트래킹
시간 복잡도:    
접근 방식: 모든 치킨집을 배열에 저장하고 번호를 붙인 다음, 그 배열에 치킨거리를 입력함, 그리고 가장 작은 값을 출력 하려고 했는데 생각해보니까
집마다 가까운 치킨집이 다르네 조합 을 쓰면 되겠다. 만약 3개를 골라야하면,(1,2,3)인지, (1,2,4)인지 등등 골라야하니 -> 재귀를 써야 깔끔함
2차원 배열말고 자표를 저장할 구조체를 만들어서 저장하기(집, 치킨집 따로)
결국 m개의 치킨집을 골라서 그 거리를 저장해야 하니, 어떤 치킨집을 고를지부터 하고 (모든 치킨집 경우의 수를 다 구해서) 치킨거리가 가장 적은 경우를 골라서 출력

- 조합 함수 만드는 법-> 재귀, cnt 변수를 이용(cnt 가 m이랑 같을 때까지 cnt 를 증가시킴, cnt 는 함수 한 번 들어갈 때 마다 증가),
 치킨집 배열(조합을 위한 새로운 치킨집 배열이 필요함)을 이용해서 index 를 함수에서 체크, 함수 매개변수가 index, cnt, m 3개 필요함, m을 전역변수로 쓰면 2개로도 가능
*/
#include <stdio.h>
#include<stdlib.h> //abs(int x) 절대값 연산

int m; // 치킨집 최대개수
int min_chicken_distance=99999;// 최종 치킨거리

typedef struct { // 위치를 저장할 구조체
    int r, c;
} Pos;
Pos houses[100];
Pos chickens[13];

int selected_chickens[13]; // 치킨집이 선택 됐는지 판단할 배열
int house_index=0; //집 개수 
int chicken_index=0; // 지도의 치킨집 개수

int calculate_distance(){ 
    int distance=0; //거리 계산용, 모든 집마다 사용. m개만큼 반복해서 가장 작은걸 사용할예정, total 에다가 더하기
    int min_distance; //  
    int total_distance=0; //총 거리
    for(int i=0;i<house_index;i++){ // 모든 집 마다
        min_distance = 99999;
        for(int j=0;j<chicken_index;j++){ // 모든 치킨집을 돌면서 가장 가까운 치킨집을 치킨 거리로
            if(selected_chickens[j]==1){
                distance = abs(houses[i].r - chickens[j].r) + abs(houses[i].c - chickens[j].c);
                if(min_distance>distance) min_distance = distance;
            }
        }
        total_distance += min_distance;
    }
    return total_distance;

}

void select_chicken(int index,int cnt){ // 치킨집 경우의 수를 다 골라줄 조합 함수
    if(cnt ==m){
        int chicken_distance = calculate_distance();// 이번 조합에서의 치킨거리
        if(chicken_distance<min_chicken_distance) min_chicken_distance=chicken_distance;
        return;
    }

    if (index >= chicken_index) return;

    selected_chickens[index] = 1;
    select_chicken(index+1,cnt+1);
    
    selected_chickens[index]=0;
    select_chicken(index+1,cnt); 

    //if 문 걸려서 계산 했을때 다시 돌아오는 구조 이해하기

    /*
    for (int i = index; i < 13; i++) {
        selected[i] = 1;         // i번 치킨집 선택
        select_chicken(i + 1, cnt + 1); // 다음 집(i+1)부터 골라봐!
        selected[i] = 0;         // 계산 끝났으니 선택 해제 (중요!)
    }

    이게 조금 더 직관적
    */
}



void make_map(int x){
    int n;
    for(int i=0;i<x;i++){
        for(int j=0;j<x;j++){
            scanf("%d",&n);
            if(n==1){
                houses[house_index].r = i;
                houses[house_index].c = j;
                house_index++;
            }
            else if(n==2){
                chickens[chicken_index].r = i;
                chickens[chicken_index].c = j;
                chicken_index++;
            }
        }
    }

}
int main() 
{
    int n; // n * n 지도
    scanf("%d %d",&n,&m);
    make_map(n);
    select_chicken(0,0);
    printf("%d",min_chicken_distance);
    return 0;
}