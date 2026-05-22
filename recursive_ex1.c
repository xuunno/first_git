#include<stdio.h>

void counter(int count){
    if(count == 0){
        printf("Count 종료\n");
        return;
    }
    counter(count-1);
    printf("Count: %d\n",count);
}

int main(){
    counter(5);
    return 0;
}