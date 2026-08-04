#include <stdio.h>

int main()
{
    int i;
    int a = 1. b = 1;
    int temp;

    printf("%d/%d", a, b);

    for(i = 1; i <=11; i++){
        temp = a;
        a = a + b;
        b = temp;

        printf(" %d/%d", a, b);
    }

    return 0;
}