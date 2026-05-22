#include<stdio.h>
#include<stdlib.h>

char A[10],B[10],C[10];
int main(){
    scanf("%s",A);
    scanf("%s",B);
    scanf("%s",C);
    
    int a=atoi(A);
    int b=atoi(B);
    int c=atoi(C);
    int n=0;
    if(a!=0){
        n=a+3;
    }
    else if(b!=0){
        n=b+2;
    }
    else n=c+1;

    if(n%15==0) printf("FizzBuzz\n");
    
    else if (n%3==0) printf("Fizz\n");

    else if (n%5==0) printf("Buzz\n");

    else printf("%d",n);
    
    return 0;
}
//stdlib.h 해서 atoi 하면 문자열을 숫자로 바꿀 수 있음, 숫자 있으면 그대로 숫자로 바꾸고 문자는 0으로 바꿈 중요함*