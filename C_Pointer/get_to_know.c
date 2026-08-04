#include <stdio.h>

int main()
{
    int num = 1;
    int *p = &num;
    *p = 2;
    printf("num = %d\n", num);


    return 0;

}