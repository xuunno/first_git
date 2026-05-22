#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int main(){
    int n;
    scanf("%d",&n);
    //char **str = (char**)malloc(sizeof(char*)*n);
    char str[10]={0};
    int num=0;
    int arr[20] ={0};
    for (int i=0;i<n;i++){
        scanf("%s",str);
        if(strcmp(str,"all")==0){
            for(int j=0;j<20;j++){
                arr[j] = 1;
            }
            continue;
        }
        else if (strcmp(str,"empty")==0){
            for(int j=0;j<20;j++){
                arr[j] = 0;
            }
            continue;
        }

        else{
            scanf("%d",&num);
            if(strcmp(str,"add")==0){
                if (arr[num-1]==0) arr[num-1]=1; 
            }
            else if(strcmp(str,"remove")==0){
                if (arr[num-1]==1) arr[num-1]=0;
            }
            else if(strcmp(str,"check")==0){
                if (arr[num-1]==1){
                    printf("1\n");
                }
                else{
                    printf("0\n");
                }
            }
            else if(strcmp(str,"toggle")==0){
                if (arr[num-1]==0) arr[num-1]=1;
                else arr[num-1]=0;
            }


        }

        
       
    }
    return 0;
}