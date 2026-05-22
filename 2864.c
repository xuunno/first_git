#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int main(){

    char max1[10];//A
    char max2[10];//B
    char min1[10];//A
    char min2[10];//B
    char A[10];
    char B[10];
    scanf("%s %s",A,B);

    strcpy(max1,A);
    strcpy(max2,B);
    strcpy(min1,A);
    strcpy(min2,B);

    for(int i=0;i<strlen(A);i++){
        if(A[i]=='5'){
            max1[i]='6';
        }
        if(A[i]=='6'){
            min1[i]='5';
        }
        
    }
    for(int i=0;i<strlen(B);i++){
        if(B[i]=='5'){
            max2[i]='6';
        }
        if(B[i]=='6'){
            min2[i]='5';
        }
        
    }
    int x1,x2,y1,y2;
    x1 = atoi(max1);
    x2 = atoi(max2);
    y1 = atoi(min1);
    y2 = atoi(min2);

    printf("%d %d",y1+y2,x1+x2);
    return 0;
}