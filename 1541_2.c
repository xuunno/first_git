#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int sumf(char *str) {
    int res = 0;
    char *p = strtok(str, "+");
    while (p != NULL) {
        res += atoi(p);
        p = strtok(NULL, "+");
    }
    return res;
}

int main() {
    char str[100] = {0};
    scanf("%s", str);

    // 1. '-'를 기준으로 토막들을 미리 다 뽑아서 주소를 저장해둡니다. (중첩 방지)
    char *segments[100];
    int seg_count = 0;

    char *ptr = strtok(str, "-");
    while (ptr != NULL) {
        segments[seg_count++] = ptr;
        ptr = strtok(NULL, "-");
    }

    int result = 0;
    for (int i = 0; i < seg_count; i++) {
        // 2. 이제 각 토막에 대해 sumf를 호출해도 main의 strtok 위치를 깨뜨리지 않습니다.
        int sum = sumf(segments[i]);

        if (i == 0) {
            result += sum; // 첫 번째 덩어리는 더함
        } else {
            result -= sum; // 그 뒤는 뺌
        }
    }

    printf("%d", result);
    return 0;
}