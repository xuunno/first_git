#include <stdio.h>

int main(){
    int n,a,count = 0;
    scanf("%d", &n);
    while (n>0){
        a=n%5;
        if (a==0) {
            count += n/5;
            n=0;
        }
        else {
            n-=3;
            count++;
        }
    }
    if (n==0) printf("%d",count);
    else printf("-1");
    return 0;
}
//충분히 생각할 만함