#include<stdio.h>
#include<string.h>

int main(){
    int n;
    int cnt,sum;
    char str[80];
    scanf("%d",&n);
    for (int a=0; a<n;a++){
        cnt =1;
        sum =0;
        scanf("%s",&str);
        for (int i=0; i<strlen(str);i++){
            if (str[i]=='O') {
                sum += cnt;
                cnt ++;
            }
            if (str[i]=='X') cnt = 1;
        }
        printf("%d\n",sum);

    }
    
    return 0;
}
//거의 다 풀고 마지막에 cnt 랑 sum 만 못했어요 이 부분 연습 필요할듯함