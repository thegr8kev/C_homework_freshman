#include <stdio.h>

int main(){
    int arr[10];

    int i;
    for (i = 0; i < 10; i++){
        scanf("%d", &arr[i]);
    }

    int max = 0;
    for (i = 1; i < 10; i++){
        if (arr[i] > arr[max]){
            max = i;
        }
    }

    int temp = arr[0];
    arr[0] = arr[max];
    arr[max] = temp;

    for (i = 0; i < 10; i++){
        printf("%d", arr[i]);
        if (i < 9){
            printf(" ");
        }
    }
    printf("\n");

    return 0;
}