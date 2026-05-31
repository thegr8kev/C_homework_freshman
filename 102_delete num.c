#include <stdio.h>

int main(){
    int arr[10];
    int i;

    for (i = 0; i < 10; i++){
        scanf("%d", &arr[i]);
    }

    int max = arr[0];
    for (i = 1; i < 10; i++){
        if (arr[i] > max){
            max = arr[i];
        }
    }

    int is_first = 1;
    for (i = 0; i < 10; i++){
        if (arr[i] != max){
            if (is_first){
                printf("%d", arr[i]);
                is_first = 0;
            } else {
                printf(" %d", arr[i]);
            }
        }
    }

    printf("\n");

    return 0;
}