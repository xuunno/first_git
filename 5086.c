#include<stdio.h>

int main(){
    int x,y;
    while(1){
        scanf("%d %d",&x,&y);
        if (x==0&&y==0) break;
        
        if (x>y){
            if(x%y == 0) printf("multiple\n");
            else printf("neither\n");
        }
        else{
            if(y%x==0) printf("factor\n");
            else printf("neither\n");
        }


    }
    return 0;
}