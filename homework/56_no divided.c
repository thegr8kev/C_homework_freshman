#include <stdio.h>

int main()
{
    int n, i = 2, flag = 1;

    scanf("%d", &n);

    do {
        if ( n % i == 0) {
            flag = 0;
            break;
        }
        i++;
    } while (i <= n - 1);

    if (flag)
        printf("Yes\n");
    else
        printf("No\n");

    return 0;
}