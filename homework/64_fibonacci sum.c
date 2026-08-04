#include <stdio.h>

int main()
{
    int a = 1, b = 1, sum = 2; 
    int i;

    for (i = 3; i <= 20; i++) {
        int next = a + b; 
        sum += next;     
        a = b;            
        b = next;         
    }
    printf("%d\n", sum);
}