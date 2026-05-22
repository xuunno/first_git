#include<stdio.h>

int main(){
    int n;
    int H,W,N;
    int c;
    int b;
    scanf("%d",&n);
    for (int i=0;i<n;i++){
        scanf("%d %d %d",&H,&W,&N);
        c=(N-1)%H + 1;
        b=(N-1)/H +1;
        printf("%d%02d\n",c,b);
    }

    return 0;
}