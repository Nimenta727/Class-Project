#include <stdio.h>

int main()
{
    int toes = 10;
    printf("变量toes的值是: %d\n", toes);
    toes = toes*2;
    printf("变量toes的两倍的值是: %d\n", toes);
    toes = toes*toes/4;
    printf("变量toes的平方的值是: %d", toes);
    //阅读代码可知，这个是计算变量toes的值的程序，首先将toes初始化为10，然后依次计算toes的两倍和平方，并输出结果。
}