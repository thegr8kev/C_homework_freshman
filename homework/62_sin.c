#include <stdio.h>
#include <math.h>

int main(){
    double x;
    scanf("%lf", &x);

    double result = 0.0;
    double term = x;
    int n = 1;

    while (fabs(term) >= 1e-6){
        result += term;
        n++;
        term = term * (-1) * x * x / ((2 * n - 2) * (2 * n - 1));
    }

    printf("%.5f\n", result);

    return 0;

}