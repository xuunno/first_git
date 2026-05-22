#include <stdio.h>

int main(){
    int n, cnt =0;
    printf("숫자 입력>> ");
    scanf("%d",&n);
    while (n > 1){
        if (n%3 != 0 && n%2 != 0){
            n -= 1;
            cnt ++;
            continue;
        }
        if (n%3 == 0){
            n = n/3;
            cnt ++;
            continue;
        }
        if ((n-1)%3 == 0){
            n -= 1;
            n /= 3;
            cnt = cnt + 2;
            continue;
        }
        if (n%2 == 0){
            n = n/2;
            cnt ++;
            continue;
        }
    }
    
    printf("%d",cnt);
    return 0;
}
//실패 16을 넣으면 틀림 => 잘못된 알고리즘, 애초에 if else if 로 풀면 안되고 dp 로 풀어야 되는 문제임 값을 비교하면서 작은걸 선택하는 구조,