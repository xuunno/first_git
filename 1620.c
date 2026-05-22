//시간초과
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h>


int main(){
    int n,m;
    scanf("%d %d",&n,&m);
    char **arr = (char **)malloc(sizeof(char *) * n);
    for (int i=0;i<n;i++){
        arr[i] = (char*)malloc(sizeof(char)*21);
        scanf("%s",arr[i]);
    }
    char q[20]={0};

    for (int i=0;i<m;i++){ // 문제
        scanf("%s",q);
        if (isdigit(q[0])){
            int x = atoi(q);
                printf("%s",arr[x-1]);
        }
        else{
            for (int j=0;j<n;j++){
                if (strcmp(q,arr[j])==0){
                    printf("%d",j+1);
                    continue;
                }
            }
        }

    }
    for (int i = 0; i < n; i++) {
        free(arr[i]);
    }
    free(arr);
    return 0;
}