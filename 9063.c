#include<stdio.h>

int main(){
    int x,y;
    int xmin=0,xmax=0;
    int ymin=0,ymax=0;
    int n;
    scanf("%d",&n);
    scanf("%d %d",&x,&y);
    ymin=ymax=y;
    xmin=xmax=x;
    for (int i=0;i<n-1;i++){
        scanf("%d %d",&x,&y);
        if (x>=xmax) xmax = x;
        if (x<=xmin) xmin = x;
        if (y>=ymax) ymax = y;
        if (y<=ymin) ymin = y;
    }
    printf("%d",(xmax-xmin)*(ymax-ymin));
    return 0;
}