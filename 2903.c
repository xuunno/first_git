#include<stdio.h>

int main(){
    int n;
    int x=2;
    scanf("%d",&n);
    for (int i=0;i<n;i++){
        x = 2*x-1;
    }
    printf("%d",x*x);
    return 0;
}