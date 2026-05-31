#include <stdio.h>

int main(){
    int arr[8];
    int unique[8];
    int count = 0;
    int i, j;

    for (i = 0; i < 8; i++){
        scanf("%d", &arr[i]);
    }

    for (i = 0; i < 8; i++){
        int isRepeat = 0;
        for (j = 0; j < count; j++){
            if (arr[i] == unique[j]){
                isRepeat = 1;
                break;
            }
        }
        if (!isRepeat){
            unique[count] = arr[i];
            count++;
        }
    }

    for (i = 0; i < count - 1; i++){
        int minIndex = i;
        for (j = i + 1; j < count; j++){
            if (unique[j] < unique[minIndex]){
                minIndex = j;
            }
        }

        int temp = unique[i];
        unique[i] = unique[minIndex];
        unique[minIndex] = temp;

    }

    
    printf("%d", unique[0]);
    for (i = 1; i < count; i++){
        printf(" %d", unique[i]);
    }
    printf("\n");

    return 0;

}