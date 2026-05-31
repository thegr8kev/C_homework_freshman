#include <stdio.h>

int main(){
    int arr[8];
    int i, j;

    for (i = 0; i < 8; i++){
        scanf("%d", &arr[i]);
    }

    for (i = 0; i < 7; i++){
        int min_index = i;

        for (j = i + 1; j < 8; j++){
            if (arr[j] < arr[min_index]){
                min_index = j;
            }
        }

        int temp = arr[i];
        arr[i] = arr[min_index];
        arr[min_index] = temp;
    }

    printf("%d", arr[0]);
    for (i = 1; i < 8; i++){
        printf(" %d", arr[i]);
    }
    printf("\n");

    return 0;
}