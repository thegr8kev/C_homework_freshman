#include <stdio.h>

int check_peach(int n) {
    int i;
    for (i = 0; i < 5; i++) {
        if ((n - 1) % 5 != 0) {
            return 0;
        }
        n = (n - 1) / 5 * 4;
    }
    return 1;
}

int main() {
    int peach = 1;
    while (1) {
        if (check_peach(peach)) {
            printf("%d", peach);
            break;
        }
        peach++;
    }
    return 0;
}