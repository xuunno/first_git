#include<stdio.h>
#include<string.h>
#include<stdlib.h>

char str[10];
char x[10];
int main(){
    int n;
    while (1){
        scanf("%d",&n);
        if(n==0) break;
        sprintf(str,"%d",n);
        int len = strlen(str);
        for (int i=1;i<=len;i++){
            x[len-i] = str[i-1];
        }
        int a =atoi(x);
        int b =atoi(str);
        if (a==b) printf("yes\n");
        else printf("no\n");
        for (int i =0;i<10;i++){
            x[i]='\0';
        }
    }
    return 0;
}
// 처음에 멍청하게 했던게, 자릿수 하나하나 나눠가면서 반대로 넣으려고 했는데 x가 문자열배열이라서 숫자가 제대로 안들어감
// 그 상태로 atoi 쓰니까 0으로 나옴, 마지막에 x 초기화도 해줘야함, 처음부터 그냥 문자열로 비교했으면 훨씬 쉬웠을듯
