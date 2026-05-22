int compare_integers(const void *a, const void *b) {
    // 퀵 정렬이 사용하는 핵심 로직: 두 값을 비교하여 순서를 결정합니다.
    
    // (1) void* 포인터를 int*로 형변환(Casting)합니다.
    int num1 = *(int *)a;
    int num2 = *(int *)b;

    // (2) 오름차순을 위해 num1 > num2 이면 양수(1)를 반환합니다.
    //     (num1이 num2보다 크면 자리를 바꿔야 한다는 의미)
    return num1 - num2;   // return (*(int*)a - *(int*)b );
    // * num1 - num2 를 반환하면, num1이 크면 양수, num2가 크면 음수가 되므로 오름차순이 됩니다.
}

int compare_sring(const void* a, const void* b){
    const char* str1 = (const char*) a;
    const char* str2 = (const char*) b;

    return strcmp(str1, str2);
}
//char[][10]={"apple","banana"....}

int compare(const void *a, const void *b) { // N*2 
    // 1. 포인터 형변환 (int 배열의 시작 주소로 취급)
    const int *rowA = (const int *)a;
    const int *rowB = (const int *)b;

    // 2. 첫 번째 열(index 0) 비교
    if (rowA[0] < rowB[0]) return -1;
    if (rowA[0] > rowB[0]) return 1;

    // 3. 첫 번째 열이 같다면 두 번째 열(index 1) 비교
    if (rowA[1] < rowB[1]) return -1;
    if (rowA[1] > rowB[1]) return 1;

    /*
    // 1열 비교
    if (rowA[0] != rowB[0]) return rowA[0] - rowB[0];
    
    // 1열이 같으면 2열 비교
    if (rowA[1] != rowB[1]) return rowA[1] - rowB[1];
    
    // 2열도 같으면 3열 비교 (N*3인 경우)
    if (rowA[2] != rowB[2]) return rowA[2] - rowB[2];
    */
    return 0; // 완전히 같다면 0
}