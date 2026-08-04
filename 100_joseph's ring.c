#include <stdio.h>

int main(){
    int n = 12;
    int k = 7;
    int res = 0;

    int i;
    for (i = 2; i <= n; i++){
        res = (res + k) % i;
    }
    printf("%d\n", res + 1);
    return 0;
}