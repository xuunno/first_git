#include<stdio.h>

int main(){
    int n,m,b;
    scanf("%d %d %d",&n,&m,&b);

    int arr[501][501]={0};
    for (int i =0;i<n;i++){
        for (int j=0;j<m;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    //1/3을 캐는거랑 2/3을 설치하는 시간이 똑같음 
    int highest=arr[0][0];
    int lowest=arr[0][0];
    for (int i=0;i<n;i++){
        for (int j=0;j<m;j++){
            if(highest<=arr[i][j]) highest = arr[i][j];
            if(lowest>=arr[i][j]) lowest = arr[i][j];
        }
    }
    //int cnt = highest-lowest+1;

    int need_time=0;

    int time_comp[257]={0};

    int need_break_block=0;
    int need_place_block=0;

    for (int h=lowest;h<=highest;h++){ // 모든 높이를 다 해보자
        need_break_block=0;
        need_place_block=0;
        need_time=0;

        for (int i=0;i<n;i++){
            for (int j=0;j<m;j++){
                if(h>arr[i][j]){
                    need_place_block += (h-arr[i][j]);
                }
                else if(h<arr[i][j]){
                    need_break_block += (arr[i][j]-h);
                }
            }
        }
        if ((need_break_block+b)<need_place_block){
            continue;
        }
        else{
            need_time = need_break_block*2 + need_place_block;
            time_comp[h] = need_time;
        }
    }
    
    int min=0;
    int high=0;

    for (int i=0;i<=256;i++){
        if (time_comp[i] != 0){
            min = time_comp[i];
            high=i;
            continue;
        }

    }
    if (min == 0){
        high = arr[0][0];
        printf("%d %d",min,high);
        return 0;
    }
    for(int i=0;i<256;i++){
        if((time_comp[i]!=0) && (min>=time_comp[i])){
            min = time_comp[i];
            high = i;
        }
    }
    printf("%d %d",min,high);

    return 0;
}