#include <stdio.h>
#include <string.h>


int main(){
    int input =0, digit =0;
    int divider = 1;
    int len=0;
    char str[50];

    printf("양의 정수 입력: " );
    scanf("%d",&input);
    sprintf(str,"%d",input);
    len = strlen(str);
    for (int i=0; i<len-1; i++){
        divider *= 10;
    }
    while (divider >=1){
        digit = input / divider;
        input %= divider;
        printf("%d단위 출력: %d\n", divider, digit);
        divider /= 10;
    }

    return 0;
}

//자릿수 계산하는 프로그램입니다