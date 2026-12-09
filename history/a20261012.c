// 这是20261012程序设计课上操作



/*
//  这个是一个比较两个整数大小并判断其奇偶性的程序
#include <stdio.h>

int main(void) {
    SetConsoleOutputCP(65001);

    int a, b;

    printf("请输入两个整数a,b\n");
    if (scanf("%d %d", &a, &b) != 2){
        printf("输入错误，请重新运行程序，并输入整数");
    }
    if (a == b){        // 关系表达式必须写成“==”，这才是比较等价符号！！！
        if((a % 2) != 1){
            printf("a=%d,b=%d,两个数都是偶数\n", a, b);
        }else{
            printf("a=%d,b=%d,两个数都是奇数\n", a, b);
        }
    }else if(a != b){
        a > b ? (printf("a比b大")) : (printf("b比a大"));
    }
    return 0;
}
*/



/*
// 这个是成绩判断程序
#include <stdio.h>

int main(void) {
    int score;
    printf("请输入成绩\n");
    if (scanf("%d", &score) != 1 || score < 0 || score >100) {
        printf("成绩输入无效，请重新输入！");
        return 1;
    }
    if (score >= 90){
        if (score >= 95) {
            printf("你怎么这么牛逼");
        } else {
            printf("优秀\n");
        }
    } else {
        printf("你怎么这么垃圾");
    }
    return 0;
}
*/



/*
#include <stdio.h>

int main(void) {
    SetConsoleOutPutCP(65001);      // 这个是转化机械码，可以编译中文
    char choice;
    printf("请输入套餐代码");
    choice = getchar();

    switch (choice) {
        case 'A' : {
            printf("你选择了A套餐");
            break;
        }
        case 'B' : {
            printf("你选择了B套餐");
            break;      // 必须加上break，否则这个会执行
        }
        default : {
            printf("输入错误");
            break;      // 无所谓
        }
    }
}
*/
