#include <stdio.h>
#include <string.h>

int main(){
    int n,gap=0,cnt = 0,f=0;
    printf("숫자 입력>> ");
    scanf("%d",&n);
    for (int i = 0; i<n;i++){
        cnt = 0;
        char str[100];
        scanf("%s",str);
        for (int j=0;j<strlen(str);j++){
            for (int k=j+1;k<strlen(str);k++){
                gap = k-j;
                if (str[j]==str[k]){
                    if (gap >= 2){
                        if (str[k]!=str[k-1]) cnt ++;
                    }
                }
            }
        }
        
    if (cnt == 0) f++;
    }
    printf("%d",f);
    return 0;
}