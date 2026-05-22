#include<stdio.h>

int main(){
    int n,i;
    scanf("%d",&n);
    int sum;
    i=1;
    
    while(i<=n){
        sum = i;
        int a =i;
        while(0<a){
            sum = sum+a%10;
            a /=10;
        }
        if(n==sum){
            printf("%d",i);
            break;
        }
        if(i==n){
            printf("0");
            break;
        }
        i++;
    }
    return 0;
}