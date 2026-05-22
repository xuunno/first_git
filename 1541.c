#include<stdio.h>
#include<string.h>


int main(){
    char arr[50]={0};
    scanf("%s",arr);
    char *cut[50]={0};
    int count=0;
    char *ptr = strtok(arr, "-"); // 1. 첫 번째 호출: 대상 문자열을 전달
    
    while (ptr != NULL) {         // 2. 더 이상 자를 게 없을 때까지 반복
        cut[count]=ptr;
        count++;

        ptr = strtok(NULL, "-");  // 3. 두 번째 호출부터는 NULL을 전달!
    }
    //for(int j=0;j<count;j++){
    //    printf("%s\n",cut[j]);
    //}
    for(int i=0;i<count;i++){
        for(int j=0;j<strlen(cut[i]);j++){
            if(cut[i][j]=='+'){

            }
        }
    }
    return 0;
}

