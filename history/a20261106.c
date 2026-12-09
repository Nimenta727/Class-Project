// #include <stdio.h>
// #define N 10
// #define MAX_LENGTH 20

// /* 枚举：星期。不写值的话，默认从 0 开始自动编号 */
// enum Weekday {
//     MON, TUE, WED, THUR, FRI, SAT, SUN
// };

// typedef enum Weekday Weekday;

// /* 枚举：网络状态码，可以自己指定每个枚举的值 */
// enum NetworkStatus {
//     OK = 100,
//     FORBIDDEN = 403,
//     NOT_FOUND = 404,
//     SERVER_ERROR = 500
// };

// typedef enum NetworkStatus NetworkStatus;

// int main(void) {
//     const double pi = 3.14;

//     /* 用枚举声明变量并赋值 */
//     Weekday today = FRI;
//     Weekday tomorrow = SAT;

//     printf("today = %d, tomorrow = %d\n", today, tomorrow);
//     printf("N = %d, MAX_LENGTH = %d\n", N, MAX_LENGTH);
//     printf("pi = %.2f\n", pi);

//     /* 遍历打印一个星期的所有枚举值 */
//     for (Weekday d = MON; d <= SUN; d++) {
//         printf("%d ", d);
//     }
//     printf("\n");

//     /* 网络状态码 */
//     NetworkStatus status = NOT_FOUND;
//     printf("status = %d\n", status);

//     return 0;
// }





// #include <stdio.h>
// #include <stdlib.h>
// #include <string.h>

// #define FILE_NAME "student.txt"

// int main(void) {
//     FILE *fp = fopen(FILE_NAME, "r");   /* 打开模式是 "r"（小写），表示只读 */
//     if (fp == NULL) {
//         printf("READ FILE ERROR!\n");
//         return 1;
//     }

//     int ch = fgetc(fp);                 /* ch 用 int，因为 EOF 是 -1，char 存不下 */
//     while (ch != EOF) {
//         putchar(ch);
//         ch = fgetc(fp);
//     }

//     rewind(fp);
//     char *Line = (char *)malloc(MAX_LINE_CHAR * sizeof(char));
//     while (fgets(line, MAX_LINE_CHAR, fp) != NULL) {
//         puts(line);
//     }

//     fclose(fp);                         /* 用完关闭文件 */
//     return 0;
// }





#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define FILE_NAME "numberlist.txt"
#define MAX_N 100              /* 最多读 100 个数 */

int find_max(int *arr, int n);

int main(void) {
    FILE *f = fopen(FILE_NAME, "r");
    int arr[MAX_N];
    int n = 0, ch, max;
    while ((ch != EOF) && (fscanf(f, "%d", &arr[n]) == 1)) {
        n++;
    }
    max = find_max(arr, n);
    printf("%d", max);
    fclose(f);
    return 0;    
}

int find_max(int *arr, int n) {
    int max = *arr;                 /* max = arr[0] */
    for (int i = 1; i < n; i++) {   /* 从第 1 个开始比较（第 0 个已经是 max） */
        if (*(arr + i) > max) {     /* *(arr + i) 等价于 arr[i] */
            max = *(arr + i);
        }
    }
    return max;
}