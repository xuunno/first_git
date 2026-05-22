#include<stdio.h>
#include<math.h>

int find(int n,int x,int y){ //n 은 2^n 값, num 은 직접 넣을 값, x,y 는 인덱스 위치
    if(n==1){
        return(x*2+y);
    };
    int mid = (int)pow(2,n-1);
    if(x<mid && y<mid){ //1
        return find(n-1,x,y);
    }
    else if(x<mid && y>=mid){ //2
        return (mid*mid+find(n-1,x,y-mid));
    }
    else if (x>=mid && y<mid){ //3
        return (mid*mid*2+find(n-1,x-mid,y));
    }
    else{ // 4
        return (mid*mid*3+find(n-1,x-mid,y-mid));
    }
}

int main(){
    int N;
    int r,c;
    scanf("%d %d %d",&N,&r,&c);
    
    printf("%d",find(N,r,c));
        
    return 0;
}