#include <stdio.h>

int main(){
    int arr[10];
    int m, i;

    for (i = 0; i <= 9; i++){
        scanf("%d", &arr[i]);
    }

    scanf("%d", &m);

    int start = 10 - m;

    printf("%d", arr[start % 10]);

    int count = 1;
    for (i = start + 1; i < 10; i++){
        printf(" %d", arr[i]);
        count++;
    }

    for (i = 0; count < 10; i++){
        printf(" %d", arr[i]);
        count++;
    }
    printf("\n");

    return 0;
}