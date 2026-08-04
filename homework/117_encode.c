#include <stdio.h>

int main(){
    int num;
    scanf("%d", &num);

    int d1 = num / 1000;
    int d2 = (num / 100) % 10;
    int d3 = (num / 10) % 10;
    int d4 = num % 10;

    d1 = (d1 + 5) % 10;
    d2 = (d2 + 5) % 10;
    d3 = (d3 + 5) % 10;
    d4 = (d4 + 5) % 10;

    int encoded = d4 * 1000 + d3 * 100 + d2 * 10 + d1;
    printf("%d\n", encoded);

    return 0;
}