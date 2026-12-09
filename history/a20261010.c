//20261010课堂练习



/*
#include <stdio.h>
int main(void) {
    int a = 0;
    int b = 2;
    int c = 3;
    int result = ++a || (b == 5) || (c == 6);
    printf("%d %d %d\n", a, b, c);
    printf("%d", result);
    return 0;
}
*/



/*
#include <stdio.h>
#include <math.h>

int main(void) {
    double a, b, c, delta, x_1, x_2;

    printf("请输入关于x的一元二次方程系数a,b,c:(注意这里需要输入双精度浮点型)\n");
     int valid_input = scanf("%lf %lf %lf", &a, &b, &c);

    if(a != 0 && valid_input==3){
        printf("二次项系数a不为零，且有效系数输入=%d\n", valid_input);
    }else{
        printf("输入错误，程序终止");
        return 1;
    }

    delta = b * b - 4 * a * c;

    if(delta < 0){
        printf("方程没有根");
        return 0;
    }else{
        if(delta == 0){
            x_1 = x_2 = -1.0 * b / 2.0 * a;
            printf("方程有且仅有一个实数根,此时根的值:x_1=x_2=%lf", x_1);
        }else{
            x_1 = (-b + sqrt(delta)) / 2.0 * a;
            x_2 = (-b - sqrt(delta)) / 2.0 * a;
            printf("方程有两个实数根,此时x_1=%lf,x_2=%lf", x_1, x_2);
        }
    }
}
*/