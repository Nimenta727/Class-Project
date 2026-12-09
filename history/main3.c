//20260927这是进制判断的实现



#include <stdio.h>

int main (void)
{
    int number;
    printf("请输入一个整数:\n");
    if (scanf("%d", &number) != 1)
    {
        printf("输入无效，请输入整数。\n");
        return 1;
    }

    if (number >= 0 && number <= 255)
    {
        printf("十进制：%d\n十六进制：%X\n八进制：%o\n", number, number, number);
        printf("%d是%s数\n", number, (number % 2 == 0) ? "偶" : "奇");
        printf("number可以十六进制化\n");
    } 
    else {
        printf("number不能十六进制化\n");
    }
    return 0;
}