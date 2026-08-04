#include <stdio.h>

int main()
{
    char ch;
    scanf(" %c", &ch);

    if (ch >= 'a' && ch <= 'z') {
        ch = ch - 'a' + 'A';
    } else if (ch >= 'A' && ch <= 'Z') {
        ch = ch - 'A' + 'a';
    }
    // If not an English letter, ch remains unchanged

    printf("%c\n", ch);
}