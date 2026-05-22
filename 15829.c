#include<stdio.h>

int thirtyone(int a){
    int num=1;
    for(int i=0;i<a;i++){
        num*=31;
    }
    return num;

}

int main(){
    int n;
    char str[5];
    scanf("%d",&n);
    scanf("%s",str);
    int num;
    int total=0;
    for(int i=0;i<n;i++){
        num = str[i]-96;
        total += num*thirtyone(i);
    }
    printf("%d",total);
    return 0;
}