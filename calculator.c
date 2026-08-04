#include <stdio.h>

int main(){
    double a, b;

    printf("Please enter the first number:");
    scanf("%lf", &a);

    printf("Please enter the second number:");
    scanf("%lf", &b);

    printf("The answer is:%lf\n", a + b);
    return 0;
    
}