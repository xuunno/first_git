#include<stdio.h> // 로직 자체는 ㄱㅊ 스택을 할 줄 몰라서 너무 어렵게 푸는중

int sort(int *arr,int *p,int size,int *a_ptr){ // *p = &i;  i 값을 함수 안에서 바꾸기 위함
    //static int a=0;
    int i = *p;
    int max = i+size;
    int j=0;

    for (;i<max;i++){
        if((*a_ptr)%2==0){   //없에고
            arr[i] = 0;
            (*a_ptr)++;
        }
        else {  // 넘기고
            arr[max + j] = arr[i];
            arr[i]=0;
            (*a_ptr)++;
            j++;
        }
    }
    *p += size;

    if (size %2 ==0){
        return size/2;
    }
    else if ((*a_ptr)%2==0){
        return size/2+1;
    }
    else{ // 홀수 + 넘기기 먼저 시작
        return size/2;
    }
}

int main(){
    int n;
    scanf("%d",&n);
    static int arr[1000002]={0};

    for (int i=0;i<n;i++){
        arr[i] = i+1;
    }
    int size =n;
    int i=0;

//    for (int i=0;i<2*n;i++){
//            printf("%d ",arr[i]);
//        }
//        printf("  %d %d\n",i,size);
//
    int a =0;
    while(1){
        
        size = sort(arr,&i,size,&a);
        //for (int i=0;i<2*n;i++){
        //    printf("%d ",arr[i]);
        //}
        //printf("  %d %d\n",i,size);
        
    
        if (size==1){
            break;
        }
    }
    int final=0;
    for (int i=0;i<=2*n +2;i++){
        if (arr[i]!=0) final = arr[i];
    }
    printf("%d",final);

    return 0;
}