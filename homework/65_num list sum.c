#include <stdio.h>

long long factorial(int n) {
    long long result = 1;
    int i;
    for ( i = 1; i <= n; i++) {
        result *= i;
    }
    return result;
}

int main() {
    int n;
    long long S = 0;

    scanf("%d", &n);

    int i;
    for (i = 1; i <= n; i++) {
        long long term = (1LL << i) * factorial(i); 
        S += term;
    }

    printf(" %lld\n", S);

    return 0;
}