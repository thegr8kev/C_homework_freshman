#include <stdio.h>

int main(){
    int scores[100];
    int n = 0;
    int score;

    while (1){
        scanf("%d", &score);
        if (score == 0){
            break;
        }
        if (n < 100){
            scores[n++] = score;
        } else{
            break;
        }
    }

    int i, j, temp;
    for (i = 0; i < n - 1; i++){
        for (j = 0; j < n - 1 - i; j++){
            if (scores[j] < scores [j + 1]){
                temp = scores[j];
                scores[j] = scores[j + 1];
                scores[j + 1] = temp;
            }
        }
    }

    int output_count = (n < 10) ? n : 10;

    for (i = 0; i < output_count; i++){
        printf("%d", scores[i]);
        if (i < output_count - 1){
            printf(" ");
        }
    }
    printf("\n");

    return 0;
}