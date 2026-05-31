#include <stdio.h>
#include <ctype.h>
int main(){
    char str[100];

    int count[26]={0};

    fgets(str, sizeof(str), stdin);

    int i;
    for(i = 0; str[i] != '\0'; i++){
        if(isalpha(str[i])){
            char c = toupper(str[i]);
            count[c - 'A']++;
        }
    }

    for(i = 0; i < 26; i++){
        if(count[i] > 0){
            printf("%c %d\n", 'A' + i, count[i]);
        }
    }

    return 0;
}