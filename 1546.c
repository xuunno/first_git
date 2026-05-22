#include <stdio.h>

int main(){
    int n;
    scanf("%d",&n);
    int J[n];
    int max=0;
    for(int i=0;i<n;i++){
        scanf("%d",&J[i]);
        if (max < J[i]) max = J[i];
    }
    
    double sum=0;
    for (int i=0;i<n;i++){
        sum = sum + ((double) J[i]/max)*100;
    }
    printf("%lf", sum/n);

    return 0;
}
//배열 어려움