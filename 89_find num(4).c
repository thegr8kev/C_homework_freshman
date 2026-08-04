#include <stdio.h>

int main(){
    int num;

    int i, j, k;
    for (i = 0; i <= 6; i++){
        for (j = 0; j <= 6; j++){
            for (k = 0; k <= 6; k++){
                num = i * 49 + j * 7 + k;

                int a = num / 81;
                int b = (num % 81) / 9;
                int c = num % 9;

                if (a == k && b == j && c == i && num != 0){
                    printf("%d\n", num);
                    return 0;
                }
            }
        }
    }

    return 0;
}