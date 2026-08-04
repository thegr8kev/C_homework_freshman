#include <stdio.h>

int main(){
    int n, m;
    scanf("%d %d", &n, &m);

    int matrix[n][m];
    int i, j;
    // 填充二维数组（移除冗余的idx变量）
    for (i = 0; i < n; i++){
        for (j = 0; j < m; j++){
            scanf("%d", &matrix[i][j]);
        }
    }

    int saddle = -1;
    int found = 0;

    // 遍历每一行，逐行检查鞍点（核心逻辑嵌套正确）
    for (i = 0; i < n; i++){
        // 1. 找第i行的最大值及其列索引（变量作用域在当前行循环内）
        int max_row = matrix[i][0];
        int col_index = 0;
        for (j = 1; j < m; j++){
            if (matrix[i][j] > max_row){
                max_row = matrix[i][j];
                col_index = j;
            }
        }

        // 2. 找max_row所在列的最小值（嵌套在行循环内）
        int min_col = matrix[0][col_index];
        int k;
        for (k = 1; k < n; k++){  // k从1开始，避免重复比较
            if (matrix[k][col_index] < min_col){
                min_col = matrix[k][col_index];
            }
        }

        // 3. 判断是否为鞍点，找到则标记并退出循环
        if (max_row == min_col){
            saddle = max_row;
            found = 1;
            break;  // 此时break是退出外层的行循环（合法）
        }
    }

    // 输出结果
    if (found){
        printf("%d\n", saddle);
    } else {
        printf("No\n");
    }

    return 0;
}