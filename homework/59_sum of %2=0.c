#include <stdio.h>

int main()
{
    int i = 800;
    int sum = 0;

    while (i <= 900) {
        sum = sum + i;
        i = i + 2;
    }

    printf("%d\n", sum);

    return 0;
}