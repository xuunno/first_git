#include<stdio.h>


int main(){
    char str[14];
    int a[13]={'0'};
    scanf("%s",str);
    int num=0;
    for (int i=0;i<13;i++){
        if (str[i]=='*'){
        num = i;
    }
    else{
        a[i] = str[i] - '0';
    }
    }
    int m=0;
    for(int i=0;i<13;i++){
        if(i%2==0){
            m += a[i];
        }
        else m += 3*a[i];
    }
    int ga;
    if(num%2 ==0){
        ga = 1;
    }
    else{ga=3;
    }
    
    for(int i=0;i<=9;i++){
        int sum1 = m+i*ga;
        if(sum1 % 10 == 0){
            printf("%d",i);
            break;
        }

    }

    return 0;
}