#include <stdio.h>

int main(){
    int a[10];
    int i;

    for(i=0;i<10;i++){
        scanf("%d",&a[i]);
    }

    int temp = a[9];
    for(i = 9; i > 0; i--){
        a[i] = a[i - 1];
    }
    a[0] = temp;

    for(i = 0; i < 10; i++){
        printf("%d ", a[i]);
    }
}