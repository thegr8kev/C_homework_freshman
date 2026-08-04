#include <stdio.h>

int main(){
    int i;
    for (i = 0; i < 1000; i++){
        int num = i, count = 0;
        while(num){
            if (num % 10 == 7) count++;
            num /=10;
        }
        if(i % 13 && count >=2){
            printf("%d ", i);
        }
    }

    return 0;
}