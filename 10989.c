#include<stdio.h>

int main(){
    int n,a;
    int num[10001]={0};
    scanf("%d",&n);
    for (int i=0;i<n;i++){
        scanf("%d",&a);
        num[a]++;
    }
    for (int i=0;i<10001;i++){
        for (int j=0;j<num[i];j++){
            printf("%d\n",i);
        }
    }
    return 0;
}
// 수 정렬 새로운 알고리즘, 이거 좀 신박함, 원래 항상 arr에 다 받아놓고 위치 바꾸기 생각했는데, 똑같은거 몇개 나오는지 arr에 받고
// 나온거 만큼 print 하는 방식, arr가 천만이 아니라 만 인게 신박함 반대로 생각 (중복된 숫자가 나올때 유용)