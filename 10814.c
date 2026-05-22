#include<stdio.h> // 구조체 배열, 구조체 포인터 복습 필요. qsort 복습 필요. compare 함수 복습도 필요
#include<stdlib.h>

typedef struct{
    int age;
    char name[100];
    int idx;

}member;

int compare(const void *a, const void *b){
    member *p_1 = (member *)a;
    member *p_2 = (member *)b;
    
    if (p_1->age > p_2->age) return 1;
    else if (p_1->age < p_2->age) return -1;
    else {
        if (p_1->idx > p_2->idx) return 1;
        else return -1;
    }
}


int main(){
    int n;
    scanf("%d",&n);
    member M[n];
    for (int i=0;i<n;i++){
        scanf("%d %s",&M[i].age,M[i].name);
        M[i].idx = i;
    }
    qsort(M,n,sizeof(member),compare);
    for (int i=0;i<n;i++){
        printf("%d %s\n",M[i].age,M[i].name);
    }

    return 0;
}

