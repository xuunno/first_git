#include<stdio.h>

int main(){
    int N,M;
    int arr[101] = {0};
    for (int i=0;i<101;i++){
        arr[i]=i+1;
    }

    int a,b,temp[100]={0};
    int x,y;
    scanf("%d %d",&N,&M);
    for (int i=0;i<M;i++){
        scanf("%d %d",&a,&b);
        for(int j=a-1;j<=b-1;j++){
            temp [j]=arr[j];
        }
        x=a-1;
        y=b-1;
        while(1){
            arr[x]=temp[y];
            if(x==b-1) break;
            x++;
            y--;
            
        }
        for (int k=0;k<100;k++){
            temp[k]=0;
        }
        
    }
    for (int i=0;i<N;i++){
        printf("%d ",arr[i]);
    }
    return 0;
}
//temp 만들 필요 없고 더 간단한 방법: 양쪽 끝에서 값을 맞바꾸기 (Swap) 하면 훨씬 편했음