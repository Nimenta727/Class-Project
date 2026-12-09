
/*
#include <stdio.h>

int main()
{
    int r;
    double h;
    double V;
    const double PI = 3.14159;

    printf("请输入圆柱的底面半径r和高度h:\n");
    scanf("%d %lf", &r, &h);

    if (r <= 0 || h <= 0) {
        printf("Error: r and h must be positive numbers.\n");
        return 1;
    }

    V = PI * r * r * h;
    printf("当圆柱的底面半径是 %d, 高是 %.0f, 体积是 %.0f\n", r, h, V);
    return 0;
}
*/



/*
#include <stdio.h>
#define PI 3.14159

int main(void) {
    int r;
    int h;
    double V;
    
    printf("请输入圆柱的底面半径r和高度h:\n");
    scanf("%d %d", &r, &h);

    if (r <= 0 || h <= 0) {
        printf("错误,r和h必须是正数。\n");
        return 1;
    }
    else{
        V = PI * r * r * h;
        printf("当圆柱的底面半径是 %d, 高是 %d, 体积是 %.2f\n", r, h, V);
    }
    return 0;
}
// 这个是计算圆柱体积的程序，使用了宏定义PI来表示圆周率，并且在输入r和h时进行了正数检查，确保输入的值是有效的。
*/



/*
#include <stdio.h>11

int main(void)
{
    int r;
    int h;
    double result;
    
    scanf("%d %d", &r, &h);
    result = (double)r / (double)h;
    printf("结果是: %Lf\n", result);
    return 0;
}
// 这个是使用浮点数计算小数的程序，首先输入两个整数r和h，然后将它们转换为浮点数进行除法运算，并输出结果。
*/



/*
#include <stdio.h>

int main(void)
{
    double r;
    double h;
    double V;

    printf("请输入r和h的值:\n");
    scanf("%lf %lf", &r,&h);

    V= r / h;
    printf("结果是: %f\n", V);
    return 0;
}
// 这个是使用浮点数计算小数的程序，首先输入两个浮点数r和h，然后进行除法运算，并输出结果。
*/