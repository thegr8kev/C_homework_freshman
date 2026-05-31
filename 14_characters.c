#include <stdio.h>

int main() {
    char ch;
    scanf("%c", &ch);

    char prev, next;
    if (ch == 'a') {
        prev = 'z';
        next = 'b';
    } else if (ch == 'z') {
        prev = 'y';
        next = 'a';
    } else {
        prev = ch - 1;
        next = ch + 1;
    }

    printf("%c %c\n", prev, next);
    return 0;
}