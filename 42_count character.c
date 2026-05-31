#include <stdio.h>
#include <ctype.h>

int main() {
    char str[1000];
    int letters = 0, digits = 0, others = 0;
    int i = 0;

    fgets(str, sizeof(str), stdin);

    while (str[i] != '\0') {
        if (isalpha(str[i])) {
            letters++;
        } else if (isdigit(str[i])) {
            digits++;
        } else if (str[i] != '\n') {
            others++;
        }
        i++;
    }

    printf("%d %d %d\n", letters, digits, others);

    return 0;
}