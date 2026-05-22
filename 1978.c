#include<stdio.h>

int main(){
    int n;
    int a; 
    scanf("%d",&n);
    int cnt =n;
    for (int i=0;i<n;i++){
        scanf("%d",&a);
        if (a<=1){
            cnt--;
            continue;
        } 
        for(int j=2;j<a;j++){
            if (a%j==0){
                cnt--;
                break;
            }
        }

    }
    printf("%d",cnt);

    return 0;
}
//cnt -- 해버