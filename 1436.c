#include<stdio.h>
#include<string.h>

int main(){
    int n=0;
    int a=1;
    char str[10000];
    int cnt[10001]={0};
    while (a<10000){
        n++;
        sprintf(str,"%d",n);
        for (int i=0;i<strlen(str);i++){
            if (str[i]=='6'){
                if(str[i+1]=='6'){
                    if(str[i+2]=='6'){
                        cnt[a]=n;
                        a++;
                        break;
                    }
                }
            }
        }
    }
    int x;
    scanf("%d",&x);
    printf("%d",cnt[x]);
    //do{
    //    scanf("%d",&x);
    //    printf("%d\n",cnt[x]);
    //}while(x!=0);
    return 0;
}
//문자열로 바꿔서 666 있나 비교하기, 있으면 cnt에 넣기 생각 잘했고 구현 잘했고 잘했습니다 그냥