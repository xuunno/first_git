#include<stdio.h>

int main(){
    int x,y;
    int yac[100];
    int be[100];
    int i=0;
    for (i=0;i<100;i++){
        yac[i] = 1;
        be[i]=1;
    }
    int divider=2;
    scanf("%d %d",&x,&y);
    i=0;
    while (divider <= x || divider <= y){
        if (x%divider == 0 && y%divider ==0){
            yac[i]= divider;
            i++;
            x/=divider;
            y/=divider;
            divider=2;
            
        }
        else{
            divider++;
        }
    }
    divider=2;
    int gongy=1;

    for (int j=0;j<sizeof(yac)/sizeof(yac[0]);j++){
        gongy *= yac[j];
    }
    int gongb =gongy;
    i=0;
    while (divider <= x || divider <= y){
        if (x%divider == 0) {
            be[i]=divider;
            i++;
            x/=divider;
            divider=2;
        }
        else if ( y%divider ==0){
            be[i]=divider;
            i++;
            y/=divider;
            divider=2;
        }
        else{
            divider++;
        }
            
    

    }
    for (int i =0;i<sizeof(be)/sizeof(be[0]);i++){
        gongb *= be[i];
    }
    gongb *= x;
    gongb *= y;
    printf("%d\n%d", gongy, gongb);

    return 0;
}
//코드가 복잡해지니까 반례찾기, 틀린 부분 찾기가 어려워지네요