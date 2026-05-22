#include<stdio.h>
#include<string.h>


int main(){
    char arr[100];
    char comp[100];
    for (int i=0;i<100;i++){
        arr[i]='\0';
        comp[i]='\0';
    }
    scanf("%s",arr);
    int len = strlen(arr);
    for(int i=0;i<len;i++){
        comp[i]=arr[len-i-1];
    }
    
    int num=1;
    for (int i=0;i<strlen(arr);i++){
        if(arr[i]==comp[i]) continue;
        else{
            num=0;
            break;
        }
    }
    printf("%d",num);
    return 0;
}