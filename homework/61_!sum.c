#include <stdio.h>

int main()
{
    int i = 1;
    int sum = 0;
    int fact = 1;


    while (i <= 6) {
        fact = fact * i;
        sum = sum + fact;
        i++;
    }
    printf("%d\n", sum);
    return 0;
}