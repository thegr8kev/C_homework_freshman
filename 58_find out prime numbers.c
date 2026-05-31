#include <stdio.h>
#include <math.h>

int isPrime(int n){
    if (n < 2) return 0;
    if (n == 2) return 1;
    if (n % 2 == 0) return 0;

    int limit = sqrt(n);
    int i;
    for (i = 3; i <= limit; i = i + 2){
        if (n % i == 0){
            return 0;
        }
    }
    return 1;
}

int main(){
    int count = 0;
    int i;

    for (i = 101; i <= 200; i++){
        if (isPrime(i)){
            printf("%d", i);
            count++;
            if (count % 10 == 0){
                printf("\n");
            } else {
                printf(" ");
            }
        }
    }

    for (i = 301; i <= 400; i++){
        if (isPrime(i)){
            printf("%d", i);
            count++;
            if (count % 10 == 0){
                printf("\n");
            } else {
                printf(" ");
            }
        }
    }

    return 0;
}