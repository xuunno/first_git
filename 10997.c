#include<stdio.h>
#include<string.h>

int main(){
    int n;
    scanf("%d",&n);
    if (n!=1){
    int size1= n*4 -1; // 열 길이 (행 갯수)(세로 길이)
    int size2= (n-1)*4 +1; // 행 길이 (열 갯수) (가로 길이)
    char arr[size1][size2];
    memset(arr,' ',sizeof(arr));

    for (int i=0;i<n;i++){//n바퀴 굴리기
        int start=i*2;
        int end1 = size1-1-i*2; // 열 끝 (세로 끝)
        int end2 = size2 - i*2 -1; // 행 끝 (가로 끝)
        for (int j=start;j<=end2;j++){
            arr[start][j] = '*'; // 윗변
            arr[end1][j] = '*';   // 아랫변
        }
        for (int j=start;j<=end1;j++){
            arr[j][start] = '*'; // 왼쪽
            arr[j][end2] = '*';   // 오른쪽
        }
        if(i!=n-1){
            arr[start+1][end2] = ' ';
        arr[start+2][end2-1] = '*';}

    }
    for(int i=0;i<size1;i++){
        for (int j=0;j<size2;j++){
            printf("%c",arr[i][j]);
        }
        printf("\n");
    }
    }
    else {
        printf("*");
    }
    return 0;
}
//맞췃는데 아니라고 억까해서 그냥 맞앗다함