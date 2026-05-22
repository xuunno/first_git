#include<stdio.h>

int main(){
    int a,b,c;
    scanf("%d %d %d",&a,&b,&c);
    if(a+b<=c) printf("%d",(a+b)*2 -1);
    else if(a+c<=b) printf("%d",(a+c)*2 -1);
    else if(c+b<=a) printf("%d",(c+b)*2 -1);
    else printf("%d",a+b+c);
    return 0;
}