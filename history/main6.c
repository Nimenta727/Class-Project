//20260928这是课堂作业



/*
#include <stdio.h>
#define a 2.54

int main(void) {
    double height_cm, height_inch;
    scanf("%lf", &height_inch);
    height_cm = height_inch * a;
    printf("%.1lfcm", height_cm);
}
//这是一个简单的C语言程序，用于将身高从英寸转换为厘米。用户输入身高（以英寸为单位），程序会计算并输出相应的厘米值。
*/



/*
#include <stdio.h>
#define c 365

int main(void) {
    int a, b;
    scanf("%d", &a);
    b = a * c;
    printf("%d年等于%d天", a, b);
}
//这是一个简单的C语言程序，用于将年数转换为天数。用户输入年数，程序会计算并输出相应的天数。
*/



/*
#include <stdio.h>
#define pi 3.1415926

int main(void){
    double r, h, volume, surface_area; 
    scanf("%lf %lf", &r, &h);
    volume = pi * r * r * h;
    surface_area = 2 * pi * r * (r + h);
    printf("%.2lf\n%.2lf", volume, surface_area);
}
//这是一个简单的C语言程序，用于计算圆柱体的体积和表面积。用户输入圆柱体的半径和高度，程序会计算并输出相应的体积和表面积。
*/



/*
#include <stdio.h>

int main(void){
    double r, h, volume, surface_area; 
    const double pi = 3.1415926;    //这里是重点
    scanf("%lf %lf", &r, &h);
    volume = pi * r * r * h;
    surface_area = 2 * pi * r * (r + h);
    printf("%.2lf\n%.2lf", volume, surface_area);
}
//这里使用常量来复现上面的功能
*/



/*
#include <stdio.h>
#define a 2.54

int main(void) {
    double height_cm, height_inch;
    
    while (1) {
        printf("请输入英寸值（输入 q 退出）: ");
        
        // 检查输入是否成功，如果输入非数字则退出
        if (scanf("%lf", &height_inch) != 1) {
            break;
        }
        
        height_cm = height_inch * a;
        printf("%.1lfcm\n", height_cm);
    }
    
    return 0;
}
// 上面是对第一题的优化，程序运行之后不退出，而是继续从头运行，直到用户输入q退出程序
*/


/*
#include <stdio.h>
#define a 2.54

int main(void) {
    double height_inch;
    printf("请输入英寸值（输入 q 退出）: ");
    while (1){
        if (scanf("%lf", &height_inch) !=1){
            break;
        }
        printf("%.1lfcm\n", height_inch * a);
    }
}
*/



#include <stdio.h>

int main(void) {
    double height_inch;
    const double a = 2.54;
    
    scanf("%lf", &height_inch);
    printf("%.1lfcm", height_inch * a);
}
