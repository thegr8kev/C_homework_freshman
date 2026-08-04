#include <stdio.h>


long long multidigit(long long n){
    long long product = 1;
     while (n > 0){
        product = product * (n % 10);
        n = n / 10;
    }
    return product;
}

int main(){
    long long num;
    scanf("%lld", &num);

    while (1){
        printf("%lld ", num);

        if (num < 10){
            break;
        }

        printf(" ");
        num = multidigit(num);
    }
    printf("\n");

    return 0;

}