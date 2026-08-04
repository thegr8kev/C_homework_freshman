#include <stdio.h>

int main(){
    int arr[] = {46, 52, 68, 71, 74, 83, 87, 95};
    int n = sizeof(arr) / sizeof(arr[0]);
    int target;
    scanf("%d", &target);

    int left = 0;
    int right = n - 1;
    int found = 0;

    while (left <= right){
        int mid = (left + right) / 2;
        if (arr[mid] == target){
            printf("%d\n",mid + 1);
            found = 1;
            break;
        } else if (arr[mid] < target){
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    if (!found){
        printf("No\n");
    }

    return 0;
} 