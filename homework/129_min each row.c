#include <stdio.h>

int main(){
    int n, m;
    scanf("%d %d", &n, &m);

    int total = n * m;
    int matrix[total];
    int i;
    for (i = 0; i < total; i++) {
        scanf("%d", &matrix[i]);
    }

    int min_arr[n];
    int j;
    for (i = 0; i < total; i++){
        int min_val = matrix[i * m];
        for (j = 0; j < m; j++){
            if (matrix[i * m + j] < min_val){
                min_val = matrix[i * m + j];
            }
        }
        min_arr[i] = min_val;
    }

    for (i = 0; i < n; i++){
        if (i > 0){
            printf(" ");
        }
        printf("%d", min_arr[i]);
    }

    printf("\n");

    return 0;
}