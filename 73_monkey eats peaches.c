#include <stdio.h>

int main(){
    int sum = 1534;
    int day;

    for (day = 1; day <=9; day++){
        sum = sum / 2 - 1;
    }
    printf("%d", sum);

    return 0;
}