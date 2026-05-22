#include <stdio.h>
#include <string.h>

int main(){
    int n=0, t = 0, cnt = 0, f=0;
    char str[50];
    printf("숫자 입력 >> ");
    scanf("%d",&n);
    for (int i=0;i<n;i++){
        
        char test[50];
        t = 0;
        memset(test, 0, sizeof(test));
        scanf("%s",str);

        for (int j=0;j<strlen(str);j++){
            if (str[j] != str[j+1]) {
                
                test[t] = str[j];
                t++;
            }
        }
        for (int j=0;j<strlen(test);j++){
            for (int k=j+1;k<strlen(test);k++){
                if (test[j]==test[k]) cnt++;
            }
        }
        if (cnt == 0) f++ ;
        cnt = 0;
        
    }
    printf("%d",f);
    return 0;   
}
//겨우 고쳤네요. k=j+1 로 바꾸고, test 확실하게 비우려고 memset 쓰고 cnt == 0  --> f++ 로 바꾸니까 됐어요