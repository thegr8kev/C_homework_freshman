#include <stdio.h>

int main()
{
    float f1, f2;
    int n;
    char c; //char是单引号，表示单个字符；双引号表示字符串

    scanf("%f %d", &f1, &n);
    scanf(" %c", &c);
    scanf("%f", &f2);

    printf("%c %d %.2f %.2f", c, n, f1, f2);

    return 0;
}