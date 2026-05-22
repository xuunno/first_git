#include<stdio.h>

char arr[6561][6561]={'\0'};

void vase(int n,int N){
    int a=n/3;
    int xstart = a;
    int xend = a+a;
    int ystart = a;
    int yend = a+a;

    while (ystart<N){
        while(xstart<N){
            for (int i=xstart;i<xend;i++){
                for (int j=ystart;j<yend;j++){
                    arr[i][j]=' ';
                }
            }
            xstart += n;
            xend += n;
        }
        xstart =a;
        xend = a+a;
        ystart += n;
        yend += n;
    }
    
}

int main(){
    int n;
    scanf("%d",&n);
    for (int i=0;i<n;i++){
        for (int j=0;j<n;j++){
            arr[i][j]='*';
        }
    }

    for (int i=n;i>1;i=i/3){
        vase(i,n);
    }

    for (int i=0;i<n;i++){
        for (int j=0;j<n;j++){
            printf("%c",arr[i][j]);
        }
        puts("");
    }
    return 0;
}