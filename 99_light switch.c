#include <stdio.h>

int main(){
    int light[21];
    int i, j;

    for (i=1; i <=20; i++){
        light[i]=0;

    }

    for (i = 2; i <=20; i+=2){
        light[i] = 1;
    }

    for (i = 3; i <= 20; i++){
        for (j = i; j <=20; j+=i){
            light[j] = !light[j];
        }
    }

    for (i = 1; i <=20; i++){
        if (light[i] == 1){
            printf("%d ", i);

        }
    }

    return 0;
}