#include <stdio.h>

int main()
{
    double num;
    scanf("%lf", &num);

    if (num > 0){
        printf("%.2f\n", num);
    }else{
        num = -num;
        printf("%.2f\n", num);
    }
    return 0;
}