#include <stdio.h>

int main() {
    int num, reversed, sum;
    scanf("%d", &num);

    reversed = (num % 10) * 100 + ((num / 10) % 10) * 10 + (num / 100);
    sum = num + reversed;

    printf("%d\n", sum);
    return 0;
}