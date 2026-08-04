#include <stdio.h>

int main(){
    int a, b, c;
    scanf("%d %d %d", &a, &b, &c);
    int sum = a + b + c;
    float avg = sum / 3.0;
    printf("%d %.2f", sum, avg);

    return 0;
}