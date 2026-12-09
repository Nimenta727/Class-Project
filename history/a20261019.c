/*
#include <stdio.h>
#include <windows.h>

int main(void) {
    while(1) {
        SetConsoleOutputCP(65001);      //这个要用头文件

        char decision;
        int n, ch, a = 2, i = 0;      // 前期准备，这里a必须从2开始

        printf("请输入数字\n");

        while(1){
            if(scanf("%d", &n) != 1 || n <= 1) {
                printf("输入错误，请重新输入！！！\n");
                while((ch = getchar()) != '\n' && ch != EOF);       //万能清理缓冲区！！！有没有可以优化的方法
            }else{
                break;
            }
        }       // 检验输入整数是否有效

        while(a < n){
            if(n % a == 0){
                printf("%d不是质数\n", n);
                i = 1;
                break;
            }else{
                a++, i++;
            }
        }       //非质数检验

        if(i == n - 2) {
            printf("%d是一个质数\n", n);
        }       //质数检验

        while((ch = getchar()) != '\n' && ch != EOF);
        
        printf("请输入是否需要继续计算（Y/N）");
        if((decision = getchar()) == 'N') {
            break;
        }else{
            while((ch = getchar()) != '\n' && ch != EOF);
        }
    }
    return 0;
}
*/



/*
#include <stdio.h>
#include <windows.h>

int main(void) {
    // 解决控制台中文乱码问题
    SetConsoleOutputCP(65001);

    int n, ch;
    int is_prime = 1; // 标志位：假设是质数 (1表示是，0表示不是)

    printf("请输入一个数字：\n"); 

    // 1. 输入验证循环 (直到输入合法才跳出)
    while (1) {
        if (scanf("%d", &n) != 1 || n <= 1) {
            printf("输入错误，请重新输入！！！\n");
            // 清空输入缓冲区，防止死循环
            while ((ch = getchar()) != '\n' && ch != EOF); 
        } else {
            break; // 输入正确，跳出验证循环
        }
    }

    // 2. 判断质数的逻辑
    // 从 2 开始除，一直除到 n 的平方根即可（或者直接除到 n-1，这里用平方根效率高）
    for (int a = 2; a * a <= n; a++) {
        if (n % a == 0) {
            is_prime = 0; // 只要能被整除，就不是质数
            break;        // 既然已经确定不是质数了，直接结束循环
        }
    }

    // 3. 输出结果
    if (is_prime == 1) {
        printf("n=%d 是一个质数\n", n);
    } else {
        printf("n=%d 不是一个质数\n", n);
    }

    // 暂停一下，方便查看输出结果（按任意键退出）
    system("pause"); 
    return 0;
}
*/



/*
#include <stdio.h>
#include <windows.h>

int is_prime(int n) {       // 这里在括号里面放上要计算的参数
    for (int a = 2; a < n; a++) {
        if(n % a ==0) {
            return 0;       // return指的是is_prime函数返回的值，
        }
    }
    return 1;   
}       //定义函数

int main(void) {
    while(1){
        SetConsoleOutputCP(65001);

        int n, ch;
        char decision;

        printf("请输入要判断的数\n");
        while(1){
            if(scanf("%d", &n) != 1 || n <= 1) {
                printf("输入错误，请重新输入！！！\n");
                while((ch = getchar()) != '\n' && ch != EOF);
            }else{
                break;
            }
        }
    
        if(is_prime(n)) {       // 这里result接受到函数返回值
            printf("%d是质数\n", n);
        }else{
            printf("%d不是质数\n", n);
        }

        printf("请输入是否需要继续计算（Y/N）\n");
        scanf(" %c", &decision);        //这里使用（空格）+%c，使用空格吃掉上面scanf缓冲区里的回车！！！，比while循环清理要快一点
        while(1) {
            if(decision == 'Y') {
                break;
            }else if(decision == 'N') {
                return 0;
            }else{
                printf("无法识别，请重新输入！！！\n");
            }
        }
        while((ch = getchar()) != '\n' && ch != EOF);
    }
    return 0;
}
*/



/*
#include <stdio.h>
#include <windows.h>
#define pi 3.141592

int volume(double r, double h) {
    double v = pi * r * r * h;
    return v;
}

int main(void) {
    SetConsoleOutputCP(65001);

    double v, r, h;
    int ch;
    char decision;

    while(1) {
        printf("请输入要计算的圆柱的底面半径和高");
        while(1) {
            if(scanf("%lf %lf", &r, &h) != 2 || r <0 || h<0) {
                printf("输入错误，请重新输入！！！");
                while((ch = getchar()) != '\n' && ch != EOF);
            }else{
                break;
            }
        }

        v = volume(r, h);

        printf("要计算的底面半径为%lf，高为%lf的圆柱的体积是%lf", r, h, v);

        while((ch = getchar()) != '\n' && ch != EOF);

        printf("是否需要继续计算(Y/N): \n");
        while(1) {
            scanf(" %c", &decision);
            if (decision == 'Y') {
                break;
            } 
            else if (decision == 'N') {
                return 0;
            } 
            else {
                printf("无法判断，请重新输入(Y/N): \n");
            }
        }
    }
    return 0;
}
*/
