#include <stdio.h>

int main(){
    double height = 100.0;
    double total_distance = 0.0;

    int i;
    for (i = 1; i <= 9; i++){
        total_distance += height;
        height /= 2.0;
        total_distance += height;
    }

    total_distance += height; // Add the last fall

    double tenth_bounce_height = height / 2.0;

    printf("%.2f %.2f", total_distance, tenth_bounce_height);
    return 0;
}