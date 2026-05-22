#include<stdio.h>
#include<string.h>
#include<stdlib.h>

int compare(const void* a, const void *b){
    const char* str1= (const char*)a;
    const char* str2= (const char*)b;
    int len1 = strlen(str1);
    int len2 = strlen(str2);
    if(len1!=len2){
        return len1-len2;
    }
    else return strcmp(str1,str2);
}
int main(){
    int a,b;
    scanf("%d %d",&a,&b);
    char** arr1=(char**)malloc(sizeof(char*)*a);
    char** arr2=(char**)malloc(sizeof(char*)*b);

    for(int i=0;i<a;i++){
        scanf("%s",arr1[i]);
    }
    for(int i=0;i<b;i++){
        scanf("%s",arr2[i]);
    }
    qsort(arr1,a,sizeof(char),compare);
    qsort(arr2,b,sizeof(char),compare);

    
    return 0;
}