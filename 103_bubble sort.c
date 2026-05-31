#include <stdio.h>

int main(void){
    int num[8];
    int i, j, temp;

    for (i=0; i<8; i++){
        scanf("%d", &num[i]);
    }

    for (i=0; i<7; i++){
        for (j=0; j<7-i; j++){
            if (num[j] < num[j+1]){
                temp = num[j];
                num[j] = num[j+1];
                num[j+1] = temp;
            }
        }
    }

    for (i=0; i<8; i++){
        printf("%d ", num[i]);
    }

    return 0;
}