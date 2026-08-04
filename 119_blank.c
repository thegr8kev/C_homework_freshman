#include <stdio.h>

int main() {
    int N, I, J;
    int i, j;
    int first;
    int diff, sum;
    
    // 输入三个整数
    scanf("%d %d %d", &N, &I, &J);
    
    // 同一行
    printf("(");
    for (j = 1; j <= N; j++) {
        if (j > 1) {
            printf(")(");
        }
        printf("%d,%d", I, j);
    }
    printf(")\n");
    
    // 同一列
    printf("(");
    for (i = 1; i <= N; i++) {
        if (i > 1) {
            printf(")(");
        }
        printf("%d,%d", i, J);
    }
    printf(")\n");
    
    // 左上到右下对角线
    printf("(");
    first = 1;
    diff = I - J;
    for (i = 1; i <= N; i++) {
        j = i - diff;
        if (j >= 1 && j <= N) {
            if (!first) {
                printf(")(");
            }
            printf("%d,%d", i, j);
            first = 0;
        }
    }
    printf(")\n");
    
    // 左下到右上对角线 - 修正输出顺序
    printf("(");
    first = 1;
    sum = I + J;
    
    // 先找到起始位置（左下角）
    int start_i = I, start_j = J;
    while (start_i < N && start_j > 1) {
        start_i++;
        start_j--;
    }
    
    // 从左下角往右上角输出
    i = start_i;
    j = start_j;
    while (i >= 1 && j <= N) {
        if (!first) {
            printf(")(");
        }
        printf("%d,%d", i, j);
        first = 0;
        i--;
        j++;
    }
    printf(")\n");
    
    return 0;
}