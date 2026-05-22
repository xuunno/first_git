#include <stdio.h>
#include <string.h> // memset을 위해 필요

int main() {
    int n;
    scanf("%d", &n);

    // 1. N에 맞는 전체 크기의 캔버스(배열) 준비
    int size = 4 * n - 3;
    char stars[size][size];

    // 캔버스를 모두 공백으로 초기화
    memset(stars, ' ', sizeof(stars));

    // 2. 바깥쪽 사각형부터 안쪽으로 들어오면서 별 그리기
    for (int i = 0; i < n; i++) {
        // 현재 그릴 사각형의 시작점과 끝점 계산
        int start = i * 2;
        int end = size - 1 - i * 2;

        // 4개의 변에 별을 그린다
        for (int j = start; j <= end; j++) {
            stars[start][j] = '*'; // 윗변
            stars[end][j]   = '*'; // 아랫변
            stars[j][start] = '*'; // 왼쪽 변
            stars[j][end]   = '*'; // 오른쪽 변
        }
    }

    // 3. 완성된 캔버스 출력
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            printf("%c", stars[i][j]);
        }
        printf("\n");
    }

    return 0;
}