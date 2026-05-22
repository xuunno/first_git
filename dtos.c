#include <stdio.h>

int main(){
    int a=100;
    char str[50];
    sprintf(str, "%d",a);
    printf("%d -> %s", a, str);
    
    return 0;
}