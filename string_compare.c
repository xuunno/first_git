#include<stdio.h>
#include<string.h>
#include<stdlib.h>

int compare(const void* arg1, const void* arg2) 
{   
	if (strlen((const char*)arg1) > strlen((const char*)arg2)) return 1;
	else if (strlen((const char*)arg1) < strlen((const char*)arg2)) return -1;

	else return strcmp((char*)arg1, (char*)arg2);
} 
/*
int compare(const void *a, const void *b){
    const char *str1 = (const char*) a;
    const char *str2 = (const char*) b;
    
    int len1 = strlen(str1);
    int len2 = strlen(str2);

    if (len1 != len2){
        return len1 - len2;
    }
    return strcmp(str1, str2);
}
*/


int main(){
    int n;
    scanf("%d",&n);
    char arr[20000][51] = {'\0'};
    for (int i=0;i<n;i++){
        scanf("%s",arr[i]);
    }

    qsort(arr,n,sizeof(arr[0]),compare);

    for (int i=0;i<n;i++){
        if (i>0&&strcmp(arr[i-1],arr[i])==0){
            continue;
        }
        printf("%s\n",arr[i]);
    }
    return 0;
}