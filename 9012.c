#include <stdio.h>
#include <string.h>  //strlen 쓰려고 해요

int main(){
    int n=0;
    int count =0;
    char str[50];
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%s",&str);
        for (int j=0; j<(strlen(str));j++){
            if (str[j]=='(') count ++;
            else count --;
            if(count < 0) break;
        }
        if (count == 0) printf("YES\n");
        else printf("NO\n");
        count =0;
    }
    return 0;
}
// strlen 배웠고요 문제를 제대로 읽어야 한다는 걸 배웠습니다 하하