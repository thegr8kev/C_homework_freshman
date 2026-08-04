#include <stdio.h>

int main()
{
    int num;
    int bai, shi, ge;
    int trans;

    scanf("%d", &num);

    bai = num / 100;
    shi = (num % 100) / 10;
    ge = num % 10; //记住！

    trans = ge * 100 + shi * 10 + bai;

    printf("%d\n", trans);

    return 0;
}
