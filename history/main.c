
/*
#include<stdio.h>

int main(void) {
    printf("LI Xiaoming\n");
    printf("LI\nXiaoming\n");
    printf("LI ");
    printf("Xiaoming");
    return 0;
    //这个是输出姓名的程序，使用了printf函数来输出字符串，并且使用了换行符\n来实现换行。
}
*/

#include <stdio.h>

int main(void) {
    int a, b;
    scanf("%d %d", &a, &b);
    printf("%d", a+b);
    return 0;
}