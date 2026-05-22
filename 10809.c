#include<stdio.h>
#include<string.h>


char str[100];
int arr[26];

int main(){
    int a=0;
    for (int i=0;i<26;i++){
        arr[i]=-1;
    }
    scanf("%s",&str);
    for(int i=0;i<strlen(str);i++){
        a= str[i]-97;
        if (arr[a] == -1){
            arr[a] = i;
        }

    }
    for (int i=0;i<26;i++){
        printf("%d ", arr[i]);
    }
    return 0;
}

// i=0  b --> str[i] - 97 이라고 쓰면서 하니까 편함 바로 풀어버리기~