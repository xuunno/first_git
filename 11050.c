#include<stdio.h>

int fact(int n){
    if (n == 1) return 1;
    else return n * fact(n-1);
}

int main(){
    int n,k;
    scanf("%d %d",&n,&k);
    //
    //printf("%d",fact(n)/(fact(n-k)*fact(k)));
    int N=1;
    int K=1;
    int j=1;
    if (n-k >= k){   // 8 C 3
        for (int i=n;i>n-k;i--){
            N *= i;
            K *= j++;
        }
        printf("%d",N/K);
    }
    else{ // 8 C 5
        for (int i=n;i>k;i--){
            N *= i;
            K *= j++;
        }
        printf("%d",N/K);
    }


    return 0;
}