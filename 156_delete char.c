#include <stdio.h>
#include <ctype.h>

int main(){
    char str[100], ch;

    fgets(str, sizeof(str), stdin);
    ch = getchar();

    int i;
    int j = 0;
    for(i = 0; str[i] != '\0'; i++){
        if(str[i] != ch){
            str[j++] = str[i];
        }
    }

    str[j] = '\0';

    printf("%s", str);

    return 0;
}