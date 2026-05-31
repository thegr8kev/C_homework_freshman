#include <stdio.h>

int main(void){
    int num[9];
    int i, j, x;

    for (i=0; i<8; i++){
        scanf("%d", &num[i]);
    }

    scanf("%d", &x);

    for (i=7; i>=0 && x<num[i]; i--){
        num[i+1] = num[i];
    }

    num[i+1] = x;

    for (j=0; j<9; j++){
        printf("%d ", num[j]);
    }

    return 0;
}