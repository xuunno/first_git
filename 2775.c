#include<stdio.h>

int main(){
    int arr[15][15];
    for (int i=0;i<15;i++){
        arr[i][1]=1;
    }
    for (int i=0;i<15;i++){
        arr[0][i] = i;
    }
    for (int i =1;i<15;i++){
        for(int j=2;j<15;j++){
            arr[i][j]=arr[i-1][j]+arr[i][j-1];
        }
    }
    int n;
    int a,b;
    scanf("%d",&n);
    for (int i=0;i<n;i++){
        scanf("%d",&a);
        scanf("%d",&b);
        printf("%d\n",arr[a][b]);
    }

    return 0;
}
//2차원 배열 생각보다 쉬웠고 많이 유용했다