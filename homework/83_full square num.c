#include <stdio.h>

int main(){
    int count = 0;

    int n;
    for (n = 1; n < 1000; n++){
        int square = n * n;
        int temp = n;
        int digits = 1;

        while (temp >= 10){
            temp /= 10;
            digits = digits * 10;
        }

        if (n == square % (digits * 10)){
            if (count > 0){
                printf(" ");
            }
            printf("%d", n);
            count++;
        }
    }

    return 0;
}