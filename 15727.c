#include <stdio.h>

int main(){
    int a,b=0;
    scanf("%d",&a);
    b= a%5;
    if (b==0){
        printf("%d", a/5);
    }
    else printf("%d",(a/5)+1);

    return 0;
}