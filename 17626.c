#include<stdio.h>
#include<math.h>

int main(){
    int n;
    int cnt=0;
    scanf("%d",&n);
    int square_arr[224]={0};
    for(int i=1;i<=223;i++){
        square_arr[i]=i*i;
    }
    for(int j=0;j<4;j++){
        for(int i=223;i>=1;i--){
            if(n>=square_arr[i]){
                printf("%d\n",i);
                n-=square_arr[i];
                cnt++;
                break;
            }
        }

    }
    printf("%d",cnt);

    return 0;
}