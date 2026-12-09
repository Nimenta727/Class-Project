//20260928这是课上演示



/*
#include <stdio.h>

int main(void)
{
    int dividend;
    int divisor;

    printf("请输入两个整数:\n");
    if (scanf("%d %d", &dividend, &divisor) != 2) {
        fprintf(stderr, "输入无效，请输入两个整数。\n");
        return 1;
    }

    if (divisor == 0) {
        fprintf(stderr, "除数不能为 0。\n");
        return 1;
    }

    printf("%d / %d = %d ... %d\n",
           dividend, divisor, dividend / divisor, dividend % divisor);
    return 0;
//这段代码是一个简单的C语言程序，用于计算两个整数的商和余数。用户输入两个整数，程序会输出它们的商和余数。如果输入无效或除数为零，程序会提示错误信息并退出。
*/



/*
#include <stdio.h>
int main(void) {
    char ch_1 = 'A';
    char ch_2 = ch_1 + 1;   //这也是重点
    printf("ch_1 = %c, ch_2 = %c\n", ch_1, ch_2);

    int a =9;
    int b = 5;
    double c = a / b;
    int d = 9.0 / 5.0;
    double e =(double)a / (double)b;    //这是重点，数字类型的转化
    printf("c = %f\n, d = %d\n, e = %f\n", c, d, e);

    return 0;
}
//这段代码是用于演示C语言中字符和浮点数的运算。
*/