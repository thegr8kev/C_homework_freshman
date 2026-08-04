#include <stdio.h>

int main()
{
    int num;
    double tax;
    scanf("%d", &num);
    int salary;
    salary = num - 3500;

    if (salary <= 0 ){
        tax = 0;
    } else if (salary > 0 && salary <= 1500 ){
        tax = salary * 0.03;
    } else if (salary > 1500 && salary <= 4500 ){
        tax = salary * 0.1 - 105;
    } else if (salary > 4500 && salary <= 9000 ){
        tax = salary * 0.2 - 555;
    } else if (salary > 9000 && salary <= 35000){
        tax = salary * 0.25 - 1005;
    }

    printf("%.2f\n", tax);

    return 0;
}