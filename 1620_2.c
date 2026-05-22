#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

// 1. 포켓몬 정보를 담을 구조체
typedef struct {
    char name[21];
    int id;
} Pokemon;

// 2. qsort용 비교 함수 (이름 기준 오름차순)
int compare(const void *a, const void *b) {
    Pokemon *p1 = (Pokemon *)a;
    Pokemon *p2 = (Pokemon *)b;
    return strcmp(p1->name, p2->name);
}
// 메모리 관리를 위해 전역 변수나 malloc 사용
char name_by_id[100001][21]; // 번호로 이름 찾기용
Pokemon sorted_p[100001];    // 이름으로 번호 찾기용 (정렬 예정)

int main() {
    int n, m;
    scanf("%d %d", &n, &m);

    for (int i = 1; i <= n; i++) {
        scanf("%s", name_by_id[i]);
        
        // 구조체 배열에도 저장
        strcpy(sorted_p[i-1].name, name_by_id[i]);
        sorted_p[i-1].id = i;
    }

    // 3. 이름순으로 정렬 (이진 탐색을 위한 필수 단계)
    qsort(sorted_p, n, sizeof(Pokemon), compare);

    char q[21];
    for (int i = 0; i < m; i++) {
        scanf("%s", q);

        if (isdigit(q[0])) {
            // 숫자가 들어온 경우: 바로 배열 인덱스로 접근 O(1)
            printf("%s\n", name_by_id[atoi(q)]);
        } else {
            // 이름이 들어온 경우: 이진 탐색 시작 O(log N)
            int left = 0, right = n - 1;
            int found_id = 0;

            while (left <= right) {
                int mid = (left + right) / 2;
                int res = strcmp(sorted_p[mid].name, q);

                if (res == 0) {
                    found_id = sorted_p[mid].id;
                    break;
                } else if (res > 0) {
                    right = mid - 1;
                } else {
                    left = mid + 1;
                }
            }
            printf("%d\n", found_id);
        }
    }

    return 0;
}