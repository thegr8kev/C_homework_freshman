#include <stdio.h>

int main() {
    int num[10];
    float salary[10];
    float sum = 0.0, avg;
    int i;

    for ( i = 0; i < 10; i++) {
        scanf("%d %f", &num[i], &salary[i]);
        sum += salary[i];
    }

    avg = sum / 10;

    printf("%.2f\n", avg);

    for (i = 0; i < 10; i++) {
        if (salary[i] < avg) {
            printf("%d %.2f\n", num[i], salary[i]);
        }
    }

    return 0;
}