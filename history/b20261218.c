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
        printf("%d ", number[i]);
    }
    return 0;
}

void pop(int *number, int n) {
    if (n <= 1) {
        return;
    }
    for (int i = 0; i < n - 1; i++) {
        if (number[i] > number[i + 1]) {
            int temp = number[i + 1];
            number[i + 1] = number[i];
            number[i] = temp;
        }
    }
    pop(number, n - 1);
}
*/


/*
// 题目描述
// 在一个n×n的棋盘上放置n个皇后，使任意两个皇后都不在同一行、同一列或同一条对角线上。

// 请使用递归回溯方法求出一种合法的摆放方案，并以二维数组的形式输出，其中 1 表示皇后，0 表示空位置。当n=8时，即为八皇后问题。

// 为保证输出结果唯一，必须按照以下顺序搜索：

// 从第一行开始，逐行放置皇后。
// 每行按从左到右的顺序尝试各列。
// 当前位置合法时，递归处理下一行；无法继续时，回溯尝试下一个位置。
// 找到第一个完整的合法方案后立即输出，停止搜索。 如果无解，输出 NO。

// 输入格式
// 输入一个整数n，表示棋盘的行数、列数及皇后数量。

// 数据范围：1≤n≤8。

// 输出格式
// 若有解，输出n行，每行包含n个整数，整数之间用一个空格分隔。1 表示皇后，0 表示空位置。
// 若无解，输出 NO。



#include <stdio.h>

#define MAX_SIZE 8

int is_safe(const int row, const int col);
int set_queen(int row);

// 置于全局变量，后面就不用通过指针进行传地址修改了
int board[MAX_SIZE][MAX_SIZE];
int n;

int main(void) {
    scanf("%d", &n);
    if (set_queen(0) == 0) {
        printf("NO");
    } else {
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                printf("%d ", board[i][j]);
            }
            printf("\n");
        }
    }
    return 0;
} 

int set_queen(int row) {
    // 这里就是结束
    if (row == n) {
        return 1;
    }
    for (int i = 0; i < n; i++) {
        if (is_safe(row, i)) {
            board[row][i] = 1;
            if (set_queen(row + 1)) {
                return 1;
            }
        }
        board[row][i] = 0;
    }
    return 0;
}

int is_safe(const int row, const int col) {
    int temprow = row, tempcol = col;
    // 先检查同一列上面有没有皇后，只用看上面
    while (temprow > 0) {
        temprow--;
        if (board[temprow][tempcol] == 1) {
            return 0;
        }
    }
    // 看行，只用看左边
    temprow = row, tempcol = col;
    while (tempcol > 0) {
        tempcol--;
        if (board[temprow][tempcol] == 1) {
            return 0;
        }
    }
    // 然后看斜线，先看左斜线
    temprow = row, tempcol = col;
    while (temprow > 0 && tempcol > 0 && temprow < n && tempcol < n) {
        tempcol--;
        temprow--;
        if (board[temprow][tempcol] == 1) {
            return 0;
        }
    }
    // 然后是右斜
        // 然后是右上对角线
    temprow = row, tempcol = col;
    while (temprow > 0 && tempcol < n - 1) {
        temprow--;
        tempcol++;
        if (board[temprow][tempcol] == 1) {
            return 0;
        }
    }
    return 1;
}
*/




// 题目描述
// 给定一个非空整数链表，请使用递归方法求出链表中的最小值。

// 输入格式
// 第一行输入一个整数n，表示链表节点个数。 第二行输入n个整数，按输入顺序依次构成链表。

// 输出格式
// 输出链表中的最小值。

#include <stdio.h>
#include <stdlib.h>

typedef enum Error_Code {
    overflow, underflow, emptylist, success
} Error_Code;

typedef struct Node {
    int n;
    struct Node *next;
} Node;

typedef struct Linklist {
    Node *head;
} Linklist;

int find_min(Node *node);
Error_Code init_list(Linklist *l);
Error_Code init_node(Linklist *l, int item);

int main(void) {
    int n;
    scanf("%d", &n);
    Linklist list;
    init_list(&list);
    for (int i = 0; i < n; i++) {
        int temp;
        scanf("%d", &temp);
        init_node(&list, temp);
    }
    printf("%d", find_min(list.head));
    return 0;
}

int find_min(Node *node) {
    int n1 = node->n, n2;
    if (node->next != NULL) {
        n2 = find_min(node->next);
    } else {
        return node->n;
    }
    return (n2 < n1 ? n2 : n1);
}

Error_Code init_list(Linklist *l) {
    l->head = NULL;
    return success;
}

Error_Code init_node(Linklist *l, int item) {
    if (l == NULL) {
        return emptylist;
    }
    if (l->head == NULL) {      // 空链表
        if ((l->head = (Node *)malloc(sizeof(Node))) == NULL) {
            return overflow;
        }
        l->head->n = item;
        l->head->next = NULL;
        return success;
    } else {
        Node *temp = l->head;
        if ((l->head = (Node *)malloc(sizeof(Node))) == NULL) {
            return overflow;
        }
        l->head->n = item;
        l->head->next = temp;
        return success;
    }
}