#include<stdio.h>
#include<stdlib.h>

int white =0;
int blue =0;

/*void find(int **arr,int n,int x,int y){
    if(n==1){
        if(arr[x][y]==1){
            blue++;
        }
        else{
            white ++;
        }
        return;
    }
    int mid = n/2;
    
    int color=0;
    for(int i=x;i<mid;i++){//1
        for(int j=y;j<mid;j++){
            if(arr[i][j]==1)color++;
        }
    }
    if(color==(mid*mid)) blue += 1;
    else if(color == 0) white += 1;
    else{
        return find(arr,mid,x,y);
    }

    color=0;
    for(int i=mid;i<n;i++){//2
        for(int j=y;j<mid;j++){
            if(arr[i][j]==1)color++;
        }
    }
    if(color==(mid*mid)) blue += 1;
    else if(color == 0) white += 1;
    else{
        return find(arr,mid,mid,y);
    }

    color = 0;
    for(int i=x;i<mid;i++){//3
        for(int j=mid;j<n;j++){
            if(arr[i][j]==1)color++;
        }
    }
    if(color==(mid*mid)) blue += 1;
    else if(color == 0) white += 1;
    else{
        return find(arr,mid,x,mid);
    }
    color =0;
    for(int i=mid;i<n;i++){//4
        for(int j=mid;j<n;j++){
            if(arr[i][j]==1)color++;
        }
    }
    if(color==(mid*mid)) blue += 1;
    else if(color == 0) white += 1;
    else{
        return find(arr,mid,mid,mid);
    }


}*/
void find(int **arr,int n,int x,int y){
    if(n==1){
        if(arr[x][y]==1){
            blue++;
        }
        else{
            white ++;
        }
        return;
    }
    int mid = n/2;
    
    int color=0;
    for(int i=x;i<n+x;i++){//1
        for(int j=y;j<n+y;j++){
            if(arr[i][j]==1)color++;
        }
    }
    if(color==(n*n)){
        blue++;
    }
    else if(color==0){
        white++;
    }
    else{
        find(arr,mid,x,y);
        find(arr,mid,x+mid,y);
        find(arr,mid,x,y+mid);
        find(arr,mid,x+mid,y+mid);
    }
    return;


}

int main(){
    int n;
    scanf("%d",&n);
    int **arr=(int**)malloc(sizeof(int*)*n);
    for(int i=0;i<n;i++){
        arr[i]=(int*)malloc(sizeof(int)*n);
        for(int j=0;j<n;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    find(arr,n,0,0);
    printf("%d %d",white,blue);
    return 0;
}