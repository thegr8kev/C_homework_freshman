#include <stdio.h>

int main(){
    int scores[100];
    int count = 0;
    int score;

    while (1){
        scanf("%d", &score);
        if (score == 0){
            break;
        }
        scores[count++] = score;
        if (count >= 100){
            break;
        }
    }

    int fail[100];
    int fail_count = 0;

    int i;
    for (i = 0; i < count; i++){
        if (scores[i] < 60){
            fail[fail_count++] = scores[i];
        }
    }

    for (i = 0; i < fail_count; i++){
        printf("%d", fail[i]);
        if (i < fail_count - 1){
            printf(" ");
        }
    }
    printf("\n");

    if (count > 0){
        double percentage = (double)fail_count / count * 100.0;
        printf("%.2f\n", percentage);
    } else {
        printf("0.00\n");
    }

    return 0;
}