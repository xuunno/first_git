#include<stdio.h>
#include<string.h>


int main(){
    char arr[100];
    char temp[100];
    char comp[100];
    for (int i=0;i<100;i++){
        arr[i]='\0';
        temp[i]='\0';
        comp[i]='\0';
    }
    scanf("%s",arr);
    for(int i=0;i<100;i++){
        temp[99-i]=arr[i];
    }
    int j=0;
    for (int i=0;i<100;i++){
        if(temp[i]!='\0'){
            comp[j]=temp[i];
            j++;
        }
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
// 저렇게 할 필요 x 그냥 temp 필요 없고 comp 를 len = strlen(arr); for (int i=0;i<len;i++){comp[i]=arr[len-i-1]}; 하고 비교하면 됨
//    
//