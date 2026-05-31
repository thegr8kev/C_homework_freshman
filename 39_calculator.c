#include <stdio.h>

int main() {
    double num1, num2;
    char op;

    // 读取表达式，例如：1+2
    if (scanf("%lf%c%lf", &num1, &op, &num2) != 3) {
        printf("输入格式错误。\n");
        return 1;
    }

    // 根据运算符进行计算
    switch (op) {
        case '+':
            printf("%.2f\n", num1 + num2);
            break;
        case '-':
            printf("%.2f\n", num1 - num2);
            break;
        case '*':
            printf("%.2f\n", num1 * num2);
            break;
        case '/':
            // 检查除数是否为0
            if (num2 == 0) {
                printf("Error\n");
            } else {
                printf("%.2f\n", num1 / num2);
            }
            break;
        default:
            // 处理无效的运算符
            printf("Error\n");
            break;
    }

    return 0;
}