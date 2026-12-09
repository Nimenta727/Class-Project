// 第四次上机作业


/*
#include <stdio.h>

int main(void) {
    double height, height_last;
    int n, a = 1;
    
    scanf("%lf %d", &height, &n);
    while(n != 0) {
        a = a *2;
        n--;
    }
    height_last = height / a;
    printf("%.2lf", height_last);
    return 0;
}
*/



/*
#include <stdio.h>

int main(void) {
    int i , sum = 0;
    while(1){
        scanf("%d", &i);
        if(i > 0 && i % 2 != 0) {
            sum += i;
        }else if(i %2 == 0 && i > 0){
            continue;
        }else{
            break;
        }
    }
    printf("%d", sum);
    return 0;
}
*/



/*
#include <stdio.h>

int main(void) {
    int n, a;
    double i, sum;
    scanf("%d", &n);                        //这里的&不要忘了！！！
    
    for(int k = n; k > 0; k--){
        if(k % 2 == 0) {
            a = -1;
        }else{
            a = 1;
        }                                   //这里的a要实时判断
        i = (double) a * k / (2 * k - 1);   //这里必须进行double转化，只要分母或者分子是整数，都要double
        sum += i;
    }
    printf("%lf", sum);
    return 0;
}
*/



/*
#include <stdio.h>

int main(void) {
    int m, n;
    double sum = 0;

    scanf("%d %d", &m, &n);

    for(double i = m; n >= i; i++) {
        sum += i*i + 1.0 / i; 
    }
    printf("%lf", sum);
    return 0;
} 
*/



/*
#include <stdio.h>

int main(void) {
    int a, n, j = 0, sum = 0;
    scanf("%d %d", &a, &n);
    for(int i = 1; i <= n; i++){
        j = j * 10 + a;
        sum += j;
    }
    printf("%d", sum);
    return 0;
}
*/



/*
# include <stdio.h>

int main(void) {
    int n = 0;      //这里的初始化很重要，特别是计数环节！！！
    int ch;
    
    for(int count = 0; getchar() != EOF; count++) {     //这里的EOF就是ctrl+z
        n = count + 1;
    }
    printf("%d", n);
    return 0;
}
*/



/*
#include <stdio.h>

int main(void) {
    int n, m, i = 1, j, result = 0;
    scanf("%d", &n);

    m = n / 5;

    while(i <= m){
        j = n - 5 * i;
        i++;
        if(j % 2 != 0 && j >= 2) {
            result += (j / 2);
        }else if(j % 2 == 0 && j >= 2){
            result += (j / 2 - 1);
        }
    }
    printf("%d", result);
}
*/



/*
#include <stdio.h>
#include <math.h>

double length(double x_1, double y_1, double x_2, double y_2){      // 这里返回值是浮点数，要用double来做取格式！！！这就是返回值
    double length = sqrt((x_1 - x_2) * (x_1 - x_2) + (y_1 - y_2) * (y_1 - y_2));        //看一下根号sqrt
    return length;
}

int main(void) {
    int x_1, y_1, x_2, y_2, x_3, y_3;
    double a, b, c, s, l, area;
    scanf("%d %d %d %d %d %d", &x_1, &y_1, &x_2, &y_2, &x_3, &y_3);

    if((x_1 - x_2) * (y_1 - y_3) == (x_1 - x_3) * (y_1 - y_2) || (x_1 == x_2 && y_1 == y_2) || (x_1 == x_3 && y_1 == y_3) || (x_3 == x_2 && y_3 == y_2)) {      //这里有没有什么其他方法
        printf("Impossible");
        return 0;
    }

    a = length(x_1, y_1, x_2, y_2);
    b = length(x_1, y_1, x_3, y_3);
    c = length(x_2, y_2, x_3, y_3);
    l = a + b + c;
    s = (a + b + c) / 2.0;
    area = sqrt(s * (s-a) * (s-b) * (s-c));

    printf("%.2lf %.2lf", l, area);
}
*/



/*
#include <stdio.h>

int main(void) {
    char ch_1, ch_2 = ' ';
    int letter_number = 0, words_number;
    double average;
    
    while(1) {
        ch_1 = getchar();
        if(((ch_1 >= 'A' && ch_1 <= 'Z') || (ch_1 >= 'a' && ch_1 <= 'z'))) {        // 这个是字母判断方法
            letter_number++;
            if(ch_2 == ' ') {       // 这里要注意条件有没有交叉或者包含，否则可能引发范围问题
                words_number++;
            }
        }else if(ch_1 == '\n' || ch_1 == EOF){      // 这里要注意字符使用单引号，不要使用双引号
            break;
        }
        ch_2 = ch_1;
    }
    
    average = (double)letter_number / words_number;     // 还是double强制转化
    printf("%.2lf", average);
    return 0 ;
}
*/



/*
#include <stdio.h>
#include <math.h>

int main(void) {
    char ch_1, ch_2;
    int i;

    scanf("%c", &ch_1);

    if((ch_1 < 'A') || (ch_1 > 'H')) {
        return 0;
    }

    i = ch_1 - 'A' + 1;
    for(int j = 1; j <= i;j++) {
        for(int k = 1; k <= (i + j -1); k++) {
            if(fabs(k - i) >= j) {      //这个fbs绝对值要注意
                printf(" ");        //这里的空格容易看错，一定要用蓝色选中仔细看！！！
            }else{
                printf("%c", ch_1 - (i - j) - (int)fabs(i - k));        //这道题有点数列，要搞清楚下标对应
            }
        }
        if(j < i) {
            printf("\n");
        }else{
            break;
        }
    }
    return 0;
}
*/



/*
#include <stdio.h>

int main(void) {
    int m, n, sum = 0;
    while(1){
        scanf("%d %d", &m, &n);
        if(m <= n){
            for(int i = m; i <= n; i++) {
                sum += i * i;
            }
            printf("%d\n", sum);
            sum = 0;
        }else{
            break;
        }
    }
    return 0;
}
*/



/*
#include <stdio.h>

int main(void) {
    char ch = 'F';
    for(int i = 1; i <= 'F' - 'A' + 1; i++) {
        for(int j = 1; j <= i + 1; j++) {
            if(j <= i) {
                printf("%c", ch - j + 1);
            }else{
                if(j <= 'F' - 'A' + 1){
                    printf("\n");
                }else{
                    break;
                }
            }
        }
    }
    return 0;
}
*/



/*
#include <stdio.h>

int main(void) {
    int a;
    scanf("%d", &a);
    for(int i = a; i <= a + 10; i++) {
        if(i <= a + 9) {
            printf("%d ", i);
        }else{
            printf("%d", i);
        }
    }
    return 0;
}
*/



/*
#include <stdio.h>

int main(void) {
    for(int i = 1; i <= 5; i++) {
        for(int j = 1; j <= i; j++) {
                printf("$");
        }
        if(i <= 4) {
            printf("\n");
        }else{
            break;
        }
    }
    return 0;
}
*/



/*
#include <stdio.h>

int main(void) {
    int time, hour, minute, ch;
    while(1) {
        scanf("%d", &time);
        if(time > 0) {
            hour = time / 60;
            minute = time - hour * 60;
            printf("%d:%d\n", hour, minute);
            while((ch = getchar()) != '\n' && ch != EOF);
        }else{
            break;
        }
    }
    return 0;
}
*/



/*
#include <stdio.h>

int is_prime(int n) {
    for(int i = 2; i * i <= n; i++) {
        if(n % i == 0) {
            return 0;
        }else{
            continue;
        }
    }
    return 1;
}

int main(void) {
    int n;
    scanf("%d", &n);
    for(int i = 2; i <= n; i++) {
        if(is_prime(i)){
            printf("%d ", i);
            continue;
        }else{
            continue;
        }
    }
    return 0;
}
*/



/*
#include <stdio.h>

int main(void) {
    char ch_1, ch_2;
    int times = 0;
    while(1) {
        ch_1 = getchar();
        if(ch_1 == 'i' && ch_2 == 'e') {
            times++;
        }else if(ch_1 == '#'){
            break;
        }
        ch_2 = ch_1;
    }
    printf("%d", times);
    return 0;
}
*/



/*
#include <stdio.h>

int main(void) {
    char ch;
    int num;
    for(int i = 1; ;i++ ) {
        ch = getchar();
        if((ch >= 'A') && (ch <= 'z')) {
            if(ch >= 'A' && ch <= 'Z') {
                printf("%c:%d", ch, num = ch - 'A' + 65);
            }else if(ch >= 'a' && ch <= 'z'){
                printf("%c:%d", ch, num = ch - 'a' + 97);
            }
        }else if(ch >= '0' && ch <= '9'){
            printf("%c:%d", ch, num = ch - '0' + 48);
        }else if(ch == ' '){        // 这里还是赋值等号的问题
            printf(" :32");
        }else{
            break;
        }
        if(i % 5 != 0) {
            printf("\t");
        }else{
            printf("\n");
        }
    }
    return 0;
}
*/



/*
#include <stdio.h>

int main(void) {
    int space_count = 0, newline_count = 0, other_count = 0;        //注意初始化，否则输出会有问题！！！
    char ch;
    while(1) {
        ch = getchar();
        if(ch ==' ') {
            space_count++;
        }else if(ch == '\n') {
            newline_count++;
        }else if(ch == EOF) {       //还是赋值和等价的问题
            break;
        }else{
            other_count++;
        }
    }
    printf("%d %d %d", space_count, newline_count, other_count);
    return 0;
}
*/



/*
#include <stdio.h>

int main(void) {
    int n, sum = 0;
    scanf("%d", &n);
    for(int i = 1; i <= n; i++) {
        if(i % 3 != 0) {
            sum +=i;
        }else{
            continue;
        }
    }
    printf("%d", sum);
    return 0;
}
*/



/*
#include <stdio.h>

int is_prime(int n) {
    for(int i = 2; i * i <= n; i++) {
        if(n % i == 0) {
            return 0;
        }else{
            continue;
        }
    }
    return 1;
}

int main(void) {
    int n;
    scanf("%d", &n);
    if(is_prime(n)) {
        printf("prime");
    }else{
        printf("composite");
    }
    return 0;
}
*/


/*
#include <stdio.h>

int main(void) {
    int n;
    scanf("%d", &n);
    for(int i = 1; i <= n; i++) {
        for(int j = 1; j <= i; j++) {
            printf("%d*%d=%d ", j, i, j * i);
        }
        printf("\n");
    }
    return 0;
}
*/



/*
#include <stdio.h>

int main(void) {
    int m, n, positive_number = 0, negative_number = 0, zero = 0, ch;
    scanf("%d", &n);
    for(int i = 1; i <= n; i++) {
        scanf("%d", &m);
        if(m > 0) {
            positive_number++;
        }else if(m == 0) {
            zero++;
        }else if(m < 0) {
            negative_number++;
        }
    }
    printf("%d %d %d", positive_number, negative_number, zero);
    return 0;
}
*/



/*
#include <stdio.h>

int main(void) {
    long long n;
    long long reverse = 0;
    
    scanf("%lld", &n);
    
    if(n == 0) {
        printf("0");
        return 0;
    }
    
    if(n < 0) {
        printf("-");
        n = -n;
    }
    
    while(n > 0) {
        reverse = reverse * 10 + n % 10;
        n /= 10;
    }

    printf("%d", reverse);
    return 0;
}
*/



/*
#include <stdio.h>

int main(void) {
    int i, r, k, count = 0;
    scanf("%d %d %d", &i, &r, &k);
    for(int j = i; i <= r; i++) {
        if(i % k == 0) {
            count++;
        }
    }
    printf("%d", count);
    return 0;
}
*/



/*
#include <stdio.h>

int main(void) {
    int n;

    if (scanf("%d", &n) != 1) {
        return 0;
    }

    // 8 位二进制
    for (int i = 7; i >= 0; i--) {
        putchar(((n >> i) & 1) ? '1' : '0');
    }
    putchar('\n');

    // 两位大写十六进制
    printf("%02X\n", n);

    return 0;
}
*/