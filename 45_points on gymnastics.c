#include <stdio.h>

int main() {
    float scores[10], sum = 0.0, max, min, average;
    int i;

    for (i = 0; i < 10; i++) {
        scanf("%f", &scores[i]);
    }

    max = scores[0];
    min = scores[0];

    for (i = 0; i < 10; i++) {
        if (scores[i] > max) {
            max = scores[i];
        }
        if (scores[i] < min) {
            min = scores[i];
        }
        sum += scores[i];
    }

    average = (sum - max - min) / 8;

    printf("%.3f %.3f %.3f\n", max, min, average);

    return 0;
}