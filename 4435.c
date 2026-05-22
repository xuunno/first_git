#include <stdio.h>

int main(){
    int n;
    int a,b,c,d,e,f;
    int A,B,C,D,E,F,G;
    int gand=0, sa= 0;
    scanf("%d",&n);
    for (int i=1; i<=n;i++){
        scanf("%d %d %d %d %d %d",&a,&b,&c,&d,&e,&f);
        scanf("%d %d %d %d %d %d %d",&A,&B,&C,&D,&E,&F,&G);
        gand = a+b*2+c*3+d*3+e*4+f*10;
        sa = A+B*2+C*2+D*2+E*3+F*5+G*10;
        if (gand > sa) printf("Battle %d: Good triumphs over Evil\n", i);
        else if (gand == sa) printf("Battle %d: No victor on this battle field\n",i);
        else printf("Battle %d: Evil eradicates all trace of Good\n",i);
        
    }
    return 0;
}
// 노가다문제