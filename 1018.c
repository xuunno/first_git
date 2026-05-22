#include<stdio.h>
int main(){
    char arr1[8][8]={{'W','B','W','B','W','B','W','B'},
    {'B','W','B','W','B','W','B','W'},
    {'W','B','W','B','W','B','W','B'},
    {'B','W','B','W','B','W','B','W'},
    {'W','B','W','B','W','B','W','B'},
    {'B','W','B','W','B','W','B','W'},
    {'W','B','W','B','W','B','W','B'},
    {'B','W','B','W','B','W','B','W'}};

    char arr2[8][8]={{'B','W','B','W','B','W','B','W'},
    {'W','B','W','B','W','B','W','B'},
    {'B','W','B','W','B','W','B','W'},
    {'W','B','W','B','W','B','W','B'},
    {'B','W','B','W','B','W','B','W'},
    {'W','B','W','B','W','B','W','B'},
    {'B','W','B','W','B','W','B','W'},
    {'W','B','W','B','W','B','W','B'}};

    int dif = 0;
    int min1=3000;
    int min2=3000;
    int N,M;
    char arr[50][50];
    scanf("%d %d",&N,&M);
    for (int i=0;i<N;i++){
            scanf("%s",arr[i]);
        
    }

    for (int I=0;I<=N-8;I++){  // 여기 < 가 아니라 <= 써야함함
        for (int J=0;J<=M-8;J++){
            for(int i=I;i<I+8;i++){
                for (int j=J;j<J+8;j++){
                    if(arr1[i-I][j-J]!=arr[i][j]) dif++;   // 여기 arr1은[i-I] 로 해야함, 왜냐면 0~7까지만 봐야하거든
                }
            }
            if(min1>dif) min1 = dif;
            dif =0;
        }
    }
    for (int I=0;I<=N-8;I++){    //두번째 배열이랑 비교   두번째 배열 최솟값 만들기
        for (int J=0;J<=M-8;J++){
            for(int i=I;i<I+8;i++){
                for (int j=J;j<J+8;j++){
                    if(arr2[i-I][j-J]!=arr[i][j]) dif++;
                }
            }
            if(min2>dif) min2 = dif;
            dif =0;
        }
    }

    printf("%d",min1<min2 ? min1 : min2); // 삼항 연산자로 깔끔하게 출력
    return 0;
}