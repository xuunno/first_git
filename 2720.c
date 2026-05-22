#include<stdio.h>

int main(){
    int n;
    int x;
    int quarter =0;
    int dime =0;
    int nickel=0;
    int penny=0;
    
    scanf("%d",&n);

    for (int i=0;i<n;i++){
        scanf("%d",&x);
        quarter = x/25;
        x = x%25;
        dime = x/10;
        x = x%10;
        nickel = x/5;
        x= x%5;
        penny = x;
        printf("%d %d %d %d\n",quarter,dime,nickel,penny);

    }
    return 0;
}