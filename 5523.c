#include <stdio.h>

int main(){
    int n=0;
    int a,b, aw=0, bw=0;

    scanf("%d",&n);
    for (int i=0; i<n; i++){
        scanf("%d %d",&a,&b);
        if (a>b) aw++;
        else if (a<b) bw++;
        a=0;
        b=0;
    }
    printf("%d %d",aw,bw);
    return 0;
}
// 쉬움