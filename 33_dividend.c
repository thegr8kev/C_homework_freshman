#include <stdio.h>

int main() {
    double principal, rate, interest;
    int term;
    scanf("%lf %d", &principal, &term);

    switch (term) {
        case 1: rate = 0.035; break;
        case 2: rate = 0.044; break;
        case 3: rate = 0.05;  break;
        case 5: rate = 0.065; break;
        default:
            printf("ERROR\n");
            return 0;
    }

    interest = principal * term * rate;
    printf("%.2f\n", interest);
    return 0;
}