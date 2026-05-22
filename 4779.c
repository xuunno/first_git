#include<stdio.h>
#include<math.h>

void erase(char* arr,int x){
    int n=x;
    int nstart, nend;
    int a;
    while(n!=1){
        n/=3;
        a=0;
        while(a<x){
            nstart = n+a;
            nend = 2*n-1+a;
            for(int i=nstart;i<=nend;i++){
                arr[i]=' ';
            }
            a+=3*n;       
        }
        
    }

}

int main(){
    int n;
    char arr[531441] = {'0'};
    while(scanf("%d",&n) != EOF){
        int x = pow(3,n);
        for (int i=0;i<x;i++){
            arr[i] = '-';
        }
        erase(arr,x);
        printf("%s\n",arr);
        for (int i=0;i<x;i++){
            arr[i]='\0';
        }
    }


    return 0;
}