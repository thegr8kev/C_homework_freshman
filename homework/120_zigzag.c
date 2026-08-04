#include <stdio.h>

int main(){
    int n;
    scanf("%d", &n);

    int k = 1;
    while ((k * (k + 1)) / 2 < n) {
        k++;
    }

    int pos = n - (k * (k - 1)) / 2;

    int numerator, denominator;
    if (k % 2 == 0) {
        numerator = pos;
        denominator = k - pos + 1;
    } else {
        numerator = k - pos + 1;
        denominator = pos;
    }

    printf("%d/%d\n", numerator, denominator);
    return 0;
}