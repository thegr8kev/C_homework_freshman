#include <stdio.h>

int main()
{
    int f;
    float c;

    scanf("%d", &f);

    c = 5.0/9.0 * (f - 32); //浮点数要用小数点表示

    printf("%.2f\n", c);
    return 0;
}