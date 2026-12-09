/*
#include <stdio.h>

int main(void) {
    int sum = 0;
    for(int i = 1; i <=99; i += 2) {
        sum += i;
    }
    printf("SUM=%d\n", sum);
    printf("END\n");
    return 0;
}
*/



/*
#include <stdio.h>

int main(void) {
    char ch;
    int count = 0;
    printf("请输入,并以“#”结尾\n");
    do{
        ch = getchar();
        count++;
    }while(ch != '#');
    printf("一共有%d个字符", count);
    return 0 ;
}
*/



/*
#include <stdio.h>

int main(void) {
    double pi = 0;
    int i = 1, a;
    while((1.0 / i) > 1e-6){        //注意这里的不要太小，否则就会导致数值溢出，结果错误
        if(i % 2 == 1) {
            a = 1;
        }else{
            a = -1;
        }
        pi = pi + 4.0 * a / (2 * i -1 );        //这里要看清楚运算规律，可以省去的就不要乱写！！！同时还要使用4.0强行改变输出类型
        i++;
    }
    printf("pi的值是%f", pi);       //注意这里的格式化输出类型，这里错过很多次了！！！是%f，不是其他的，注意检查格式化输出的内容的类型
    return 0;
}
*/



/*
# include <stdio.h>

int main(void) {

    for (int i = 1; i <= 9; i++){
        printf("现在处理第%d行\n", i);
        for (int j = 1; j <= 9 && j <= i; j++) {
            printf("%d * %d = %d\t", i, j, i *j);
        }
    }
    putchar('\n');
    return 0;
}
*/



/*
// 质数判断
#include <stdio.h>

int main(void) {

}
*/
