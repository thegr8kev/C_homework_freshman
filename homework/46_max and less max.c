#include <stdio.h>

int main() {
    int numbers[10];
    int i, max1, max2;

    for (i = 0; i < 10; i++) {
        scanf("%d", &numbers[i]);
    }

    if (numbers[0] > numbers[1]) {
        max1 = numbers[0];
        max2 = numbers[1];
    } else {
        max1 = numbers[1];
        max2 = numbers[0];
    }

    for (i = 2; i < 10; i++) {
        if (numbers[i] > max1) {
            max2 = max1;
            max1 = numbers[i];
        } else if (numbers[i] > max2) {
            max2 = numbers[i];
        }
    }

    printf("%d %d\n", max1, max2);

    return 0;
}