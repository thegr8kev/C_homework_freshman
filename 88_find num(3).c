#include <stdio.h>

int main(){
    int n;
    for (n = 1; n < 10000; n++){
        int q1 = n / 8;
        int r1 = n % 8;

        int q2 = q1 / 8;
        int r2 = q1 % 8;

        int a = q2 / 8;
        int r3 = q2 % 8;

        int q4 = n / 17;
        int r4 = n % 17;

        int q5 = q4 / 17;
        int r5 = q4 % 17;
        int final_q = q5;

        if (r1 == 1 && r2 == 1 && r3 == 7 && r4 == 4 && r5 == 15 && final_q == 2 * a) {
            printf("%d\n", n);
            return 0;
        }


    }

    return 0;
}