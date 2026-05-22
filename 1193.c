#include<stdio.h>

int main(){
    int n;
    scanf("%d",&n);
    int comp=n-1;
    int cnt=0;
    for (int i=1;comp>=0;i++){
        comp -= i;
        cnt ++;
    }
    int x = comp + cnt;
    int mo = cnt - x;
    int ja = cnt + 1 - mo;
    if (cnt%2==0){  
    printf("%d/%d",ja,mo);}
    else{
        printf("%d/%d",mo,ja);
    }
    return 0;
}