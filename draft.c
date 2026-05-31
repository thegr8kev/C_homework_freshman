#include <stdio.h>

int main(){
    int a = 0, b = 0, c = 0;
    int x = 35;

    if (!a) x--;
    else if (b) ;
    if (c) x = 3;
    else x = 4;

    printf("%d\n", x);

    return 0;
}