#include <stdio.h>

int main()
{
    int num;
    double discount;
    scanf("%d", &num);

    if (num > 100) {
        discount = (num-100) * 0.8 + 90;
    } else if (num < 100) {
        discount = num * 0.9;
    }

    printf("%.2f", discount);

    return 0;
}