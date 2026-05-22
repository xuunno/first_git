#include <stdio.h>

int tower[4][21]; // tower[기둥번호][높이]
int top[4];       // 각 기둥의 현재 원판 개수 (맨 위 인덱스)

// 기둥 상태 출력 함수
void print_status(int n) {
    printf("\n--- 현재 기둥 상태 ---\n");
    for (int h = n; h >= 1; h--) { // 위에서부터 아래로 출력
        for (int t = 1; t <= 3; t++) {
            if (tower[t][h] != 0) printf("  [%d]  ", tower[t][h]);
            else printf("  | |  ");
        }
        printf("\n");
    }
    printf("  (1)    (2)    (3)\n");
    printf("----------------------\n");
}

// 실제로 배열에서 원판을 옮기는 함수
void move_disk(int n, int start, int target, int total_n) {
    // 1. 시작 기둥에서 원판 제거
    int disk = tower[start][top[start]];
    tower[start][top[start]] = 0;
    top[start]--;

    // 2. 목적지 기둥에 원판 추가
    top[target]++;
    tower[target][top[target]] = disk;

    printf("\n>>> 원판 %d를 %d번에서 %d번으로 이동!", disk, start, target);
    print_status(total_n);
}

// 하노이 재귀 함수
void hanoi_with_array(int n, int start, int sub, int target, int total_n) {
    if (n == 1) {
        move_disk(1, start, target, total_n);
        return;
    }

    hanoi_with_array(n - 1, start, target, sub, total_n);
    move_disk(n, start, target, total_n);
    hanoi_with_array(n - 1, sub, start, target, total_n);
}

int main() {
    int n;
    printf("원판 개수 (1~5 권장): ");
    scanf("%d", &n);

    // 초기 상태: 1번 기둥에 큰 원판부터 아래로 쌓기
    top[1] = n;
    for (int i = 1; i <= n; i++) {
        tower[1][i] = n - i + 1; // 밑바닥이 가장 큰 숫자
    }

    printf("\n[시작 상태]");
    print_status(n);

    hanoi_with_array(n, 1, 2, 3, n);

    return 0;
}