/*
#include <stdio.h>

int combination(int k, int n);

int main(void) {
    int n, k, result;
    scanf("%d %d", &n, &k);
    result = combination(n, k);
    printf("%d", result);
    return 0;
}

int combination(int n, int k) {
    if (k == 0 || k == n) {
        return 1;
    }
    if (k > n || k < 0) {
        return 0;
    }
    return combination(n - 1, k - 1) + combination(n - 1, k);
}

// 所以这个就是数学上的递推公式，只有最后一项等于1是有意义的，或者是确定的，定值，其他的对于程序是过程
// 程序的结束只与k有关
*/



/*
// 题目描述
// 给定一个包含n个整数的数组，请编写递归程序将数组中的元素按从小到大的顺序排列，并输出排序结果。

// 输入格式
// 第一行输入一个整数n，表示数组元素个数。第二行输入n个整数，表示数组元素。

// 输出格式
// 输出从小到大排序后的n个整数，整数之间用一个空格分隔。

#include <stdio.h>

void pop(int *number, int n);

int main(void) {
    int n;
    scanf("%d", &n);
    int number[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &number[i]);
    }

    pop(number, n);

    for (int i = 0; i < n; i++) {
        printf("%d", number[i]);
        if (i != n - 1) {
            printf(" ");
        }
    }
    printf("\n");
    return 0;
}

// 递归冒泡排序：每趟把最大的元素“冒”到末尾，然后递归排剩下的
void pop(int *number, int n) {
    if (n <= 1) {
        return;
    }
    for (int i = 0; i < n - 1; i++) {
        if (number[i] > number[i + 1]) {
            int temp = number[i];
            number[i] = number[i + 1];
            number[i + 1] = temp;
        }
    }
    pop(number, n - 1);
}
*/
