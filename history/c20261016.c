
/*
#include <stdio.h>
int main(void) {
    char ch;
    ch = getchar();
    
    while (ch != '#' && ch != EOF) {
        putchar(ch);
        ch = getchar();
    }
    return 0;
}
*/



/*
// 这里是使用牛顿法计算根号
#include <stdio.h>
#include <math.h>

int main(void) {
    while(1){
        double a, x;  
        int interactions = 0, max_iter, ch;   // 这里是变量定义阶段
        char decision;

        printf("请输入需要计算的数字和预定最大迭代次数\n");
    
        while(1) {
            if(scanf("%lf %d", &a, &max_iter) != 2 || a <= 0 || max_iter <= 0) {
                printf("输入错误，请重新输入！！！\n");
                while ((ch = getchar()) != '\n' && ch != EOF);  // 这个是吃干净上次的输入，一定要使用int变量ch去接受
            } else { 
                break;
            }
        }   //这里是输入检查阶段

        x = a;
        for(fabs(x * x - a) > 1e-6; interactions <= max_iter; interactions++) {
            x = 0.5 * (x + a / x);
            printf("这是第%d次迭代\n结果是%lf", interactions, x);
        }   // 这里是根号运算过程

        printf("经过%d次迭代，%lf的根号是%lf\n", interactions, a, x);

        while ((ch = getchar()) != '\n' && ch != EOF); 
        printf("请选择是否继续计算（y/n）");
        scanf("%c", &decision);
        while ((ch = getchar()) != '\n' && ch != EOF);
        if(decision == 'y'){
            continue;
        }else{
            break;
        }
    }
    return 0;
}
*/




