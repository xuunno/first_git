#include<stdio.h>

int main(){
    int n;
    scanf("%d",&n);
    for (int i=1;i<=n;i++){
        for (int j=0;j<n-i;j++){
            printf(" ");
        }
        if (i==n){
            for (int j=0;j<2*i -1;j++){
                printf("*");
            }
        }
        else{
            printf("*");
            for (int j=0;j<2*i-3;j++){
                printf(" ");
            }
            if(i!=1){
            printf("*");
            }
        }
        printf("\n");
    }
    return 0;
}