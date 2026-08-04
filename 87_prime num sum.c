#include <stdio.h>

int isPrime(int n){
    if (n <= 1) return 0;
    if (n == 2) return 1;
    if (n % 2 == 0) return 0;

    int i;
    for (i = 3; i * i <= n; i += 2){
        if (n % i == 0) return 0;
    }
    return 1;
}

int main(){
    int n;
    scanf("%d", &n);

    int i;
    for (i = 2; i <= n / 2; i++){
        if (isPrime(i) && isPrime(n - i)){
            printf("%d=%d+%d\n",n, i, n - i);
        }
    }

    return 0;
}