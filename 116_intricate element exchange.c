#include <stdio.h>

int main(){
    int n;
    scanf("%d", &n);

    int arr[n];
    int i;
    for (i = 0; i < n; i++){
        scanf("%d", &arr[i]);
    }

    int a, b, c, d;
    scanf("%d %d", &a, &b);
    scanf("%d %d", &c, &d);

    int start1 = a - 1;
    int end1 = b - 1;
    int start2 = c - 1;
    int end2 = d - 1;

    int len = end1 - start1 + 1;
    for (i = 0; i < len; i++){
        int temp = arr[start1 + i];
        arr[start1 + i] = arr[start2 + i];
        arr[start2 + i] = temp;
    }

    for (i = 0; i < n; i++){
        printf("%d", arr[i]);
        if (i < n - 1){
            printf(" ");
        }
    }
    printf("\n");

    return 0;
}