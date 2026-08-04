#include <stdio.h>

int contains_two_sevens(int num) {
    int count = 0;
    while (num > 0) {
        if (num % 10 == 7) {
            count++;
        }
        num /= 10;
    }
    return count >= 2;
}

int main() {
    int i;
    for (i = 0; i < 1000; i++) {
        if (i % 13 == 0 && contains_two_sevens(i)) {
            printf("%d ", i);
        }
    }
    return 0;
} 