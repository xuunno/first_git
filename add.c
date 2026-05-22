#include <stdio.h>

int main(){
    int input = 0, sum = 0;
    int i, j;
    do{
        printf("양의 정수 또는 0(종료)를 입력: ");
        scanf("%d", &input);

        for (i=1;i<=input;i++){
            for(j=1;j<=i;j++){
                printf("%d", j);
                (j == i)?printf(" = "):printf(" + "); // 이거 좀 괜찮은 코드 마지막에 = 넣기 편함
                sum += j;
            }
            printf("%d\n", sum);
            sum = 0;
        }


    }while(input>0);
    puts("종료합니다.");
    return 0;
}