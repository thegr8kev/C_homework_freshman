#include <stdio.h>
#include <math.h>

int main() {
    int x, y;
    int target = 2017;

    for (x = -sqrt(target); x <= sqrt(target); x++) {
        for (y = -sqrt(target); y <= sqrt(target); y++) {
            if (x * x + y * y == target) {
                printf("%d %d\n", x, y);
            }
        }
    }

    return 0;
}