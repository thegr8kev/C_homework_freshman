#include <stdio.h>

int main() {
    int N, M;
    scanf("%d %d", &N, &M);
    int tiles = (N / M) * (N / M);
    printf("%d\n", tiles);
    return 0;
}