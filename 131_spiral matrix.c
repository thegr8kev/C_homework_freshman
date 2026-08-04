#include <stdio.h>

int main(){
    int n;
    scanf("%d", &n);

    int matrix[n][n];
    int top = 0, bottom = n - 1, left = 0, right = n - 1;
    int num = 1;
    int i;

    while (num <= n * n){
        for (i = top; i <= bottom && num <= n * n; i++){
            matrix[i][right] = num++;
        }
        right--;
    }

    
}