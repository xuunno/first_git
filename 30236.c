#include<stdio.h>
#include<stdlib.h>


int main(){
    int N;
    scanf("%d",&N);
    int n;
    int arr[100];
    int best[100]={0};
    int cnt=1;
    for(int k=0;k<N;k++){
        scanf("%d",&n);
        for(int i=0;i<n;i++){
            scanf("%d",&arr[i]);
        }
        for(int i=0;i<n;i++){
            while(1){
                if(arr[i]==cnt){
                cnt++;
                }
                else{
                    best[i]=cnt;
                    cnt++;
                    break;
                }
            }
        }
        cnt = 1;
        printf("%d\n",best[n-1]);
        
    }
    return 0;
}