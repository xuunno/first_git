#include<stdio.h> //시간초과

int zp=0;
int op=0;


int fibonacci(int n) {
    if (n == 0) {
        //printf("0");
        zp++;
        return 1;
    } else if (n == 1) {
        //printf("1");
        op++;
        return 1;
    } else {
        return fibonacci(n-1) + fibonacci(n-2);
    }
}

int main(){
    int n;
    int x;
    scanf("%d",&n);
    for (int i=0;i<n;i++){
        scanf("%d",&x);
        fibonacci(x);
        printf("%d %d\n",zp,op);
        zp=0;
        op=0;

    }
    return 0;
}