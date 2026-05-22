#include <stdio.h>
#include <stdlib.h>

int main() {
    // 1. 크기를 11로 하거나, 비워두어 자동으로 잡게 함 (11바이트 할당됨)
    char str1[] = "1000000000"; 
    char str2 = '1';

    int a = atoi(str1); // 정상 작동

    // 2. 단일 문자는 ASCII 코드를 이용해 정수로 변환
    int b = str2 - '0'; 

    printf("%d\n", a); // 1000000000
    printf("%d\n", b); // 1

    return 0;
}