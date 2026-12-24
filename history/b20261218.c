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



/*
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
*/



/*

// 题目描述
// 给定一个由 0 和 1 组成的迷宫，其中 0 表示可以通行，1 表示墙壁。起点为左上角，终点为右下角。

// 每次只能向上、下、左、右移动一格。请使用队列搜索从起点到终点的最短路径，并输出所需步数。若无法到达终点，输出 -1。

// 输入格式
// 第一行输入两个整数m和n，分别表示迷宫的行数和列数。

// 接下来输入m行，每行包含n个整数（0 或 1），表示迷宫。

// 输出格式
// 输出一个整数，表示从起点到终点的最少移动步数；如果无法到达，输出 -1。

// 这个用队列，就是这个是走第一步，然后把所有可能的下一步全部入列，然后上一步全部出列

#include <stdio.h>

#define MAX_ROW 100
#define MAX_COL 100
#define MAX_LEN (MAX_COL * MAX_ROW)
// 这里要打上括号才行，宏定义

// 这里就是全局变量，全部放进静态区
static int map[MAX_ROW][MAX_COL];
static int visited[MAX_ROW][MAX_COL];

typedef struct Node {
    int row;
	int col;
	int step;
} Node;

typedef struct Queue {
    Node node[MAX_LEN];      // 这里就不用循环队列了，全部都可以装进去，所以个数就很大，直接10000
    int rear, front;
} Queue;

static int bfs(int m, int n);
static int is_safe(int row, int col, int m, int n);

static Queue queue;		// 大的结构体就直接放进静态区

int main(void) {
    int m, n;
    scanf("%d %d", &m, &n);
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &map[i][j]);
        }
    }
    printf("%d", bfs(m, n));
    return 0;
}

static int bfs(int m, int n) {
	// 下面先看起点和终点是不是墙，如果是的话，就直接返回没有路线
    if (map[0][0] == 1 || map[m - 1][n - 1] == 1) {
        return -1;
    }
	const int dr[4] = {-1, 1, 0, 0};
	const int dc[4] = {0, 0, -1, 1};
	queue.front = 0;
	queue.rear = 0;
	queue.node[queue.rear++] = (Node){0, 0, 0};
	visited[0][0] = 1;
	while (queue.front < queue.rear) {
		Node cur = queue.node[queue.front++];
		if (cur.row == m - 1 && cur.col == n - 1) {
			return cur.step;
		}
		
		for (int i = 0; i < 4; i++) {
			int nr = cur.row + dr[i];
			int nc = cur.col + dc[i];
			if (is_safe(nr, nc, m, n)) {
				visited[nr][nc] = 1;
				queue.node[queue.rear++] = (Node){nr, nc, cur.step + 1};
			}
		}
	}
	return -1;
}


static int is_safe(int row, int col, int m, int n) {
	if (row >= 0 && row < m && col >= 0 && col < n && map[row][col] == 0 && visited[row][col] != 1) {
		return 1;
	}
	return 0;
}
*/



/*
// 下面就是用函数递归实现

// 题目描述
// 给定一个由 0 和 1 组成的迷宫，其中 0 表示可以通行，1 表示墙壁。起点为左上角，终点为右下角。
// 每次只能向上、下、左、右移动一格。请使用递归方法求解从起点到终点的最短路径，并输出所需步数。若无法到达终点，输出 -1。

#include <stdio.h>

#define MAX_ROW 100
#define MAX_COL 100
#define MAX_LEN (MAX_COL * MAX_ROW)

// 全局变量先定义，然后全部放进静态区
static int map[MAX_ROW][MAX_COL];
static int visited[MAX_ROW][MAX_COL];

// 数据结构定义
typedef struct Node {
	int row;
	int col;
	int step;
} Node;

// typedef struct Queue {
// 	Node node[MAX_LEN];
// 	int front, rear;
// } Queue;

// // 大的数据结构放进静态
// static Queue queue;

int bfs(int m, int n, Node cur);

int main(void) {
	int m, n;
	scanf("%d %d", &m, &n);
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n; j++) {
			scanf("%d", &map[i][j]);
		}
	}
	Node first = (Node){0, 0, 0};
	// 这个必须用节点连接上，不然每一个bfs的参数必然一样，应该就没有递推效果了
	printf("%d", bfs(m, n, first));
	return 0;
}

int bfs(int m, int n, Node cur) {
	// 直接报废
	if (map[0][0] == 1 || map[m - 1][n - 1] == 1) {
		return -1;
	}
	// 方向弄出来
	const int dr[4] = {1, -1, 0, 0};
	const int dc[4] = {0, 0, 1, -1};
	// 先挂一个已经检查过了
	visited[cur.row][cur.col] = 1;
	// 判断
	if (cur.row == m - 1 && cur.col == n - 1) {
		return cur.step;
	}
	for (int i = 0; i < 4; i++) {
		Node next = (Node){cur.row + dr[i], cur.col + dc[i], cur.step + 1};
		if (next.row >= 0 && next.row < m && next.col >= 0 && next.col < n && map[next.row][next.col] != 1 && visited[next.row][next.col] != 1) {
			int result = bfs(m, n, next);
			if (result == -1) {
				continue;
			} else {
				return result;
			}
		}
	}
	visited[cur.row][cur.col] = 0;
	return -1;
}

// 好像写成dfs了
*/

/*
#include <stdio.h>

#define MAX_ROW 100
#define MAX_COL 100
#define MAX_LEN (MAX_COL * MAX_ROW)

typedef struct Node {
	int row;
	int col;
	int step;
} Node;

typedef struct Queue {
	Node node[MAX_LEN];
	int front, rear;
} Queue;

static void init_first_node(void);
static void init_queue(void);		// 注意函数名称如果报错，有可能是两次声明的内容不同
// 扩展节点函数
static void span(int m, int n, Node cur);
static int bfs(int m, int n);

static int map[MAX_ROW][MAX_COL];
static int visited[MAX_ROW][MAX_COL];
Queue queue;

int main(void) {
	int m, n;
	scanf("%d %d", &m, &n);
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n; j++) {
			scanf("%d", &map[i][j]);
		}
	}
	init_queue();
	init_first_node();
	printf("%d", bfs(m, n));
	return 0;
}

// 初始化队列，不可以每次都进bfs函数内部进行初始化
static void init_queue(void) {
	// 初始化队列位置
	queue.front = 0;
	queue.rear = 0;
	return;
}

// 这个就是第一个首节点初始，直接导入
static void init_first_node(void) {
	Node new;
	new.col = 0;
	new.row = 0;
	new.step = 0;
	queue.node[queue.rear++] = new;
	visited[0][0] = 1;		// 这里首节点都没有置1
	return;
}
static void span(int m, int n, Node cur) {
	// 这个就是确定方向，这样比较好处理
	const int dr[4] = {1, -1, 0, 0};
	const int dc[4] = {0, 0, 1, -1};
	for (int i = 0; i < 4; i++) {
		// i对应的4个新节点先弄出来
		Node new;
		new.row = cur.row + dr[i];
		new.col = cur.col + dc[i];
		new.step = cur.step + 1;		// 注意这里如果使用++自增，会导致自己的值发生变化
		// 上面扩展可能的节点
		if (new.row >= 0 && new.row < m && new.col >= 0 && new.col < n && map[new.row][new.col] == 0 && visited[new.row][new.col] == 0) {
			// 上面就是能去，还有没出界，注意一定要先判断是否出界没有，然后入队
			visited[new.row][new.col] = 1;		// 在这里就要标记了
			queue.node[queue.rear++] = new;
			// 加新的满足要求的节点，传进queue
		}
	}
	return;
}

static int bfs(int m, int n) {
	if (map[0][0] == 1 || map[m - 1][n - 1] == 1) {
		return -1;
	}
	// 对队列里面有的进行处理，判断是否完成
	for (int i = queue.front; i < queue.rear; i++) {
		if (queue.node[i].row == m - 1 && queue.node[i].col == n - 1) {		// 到了
			return queue.node[i].step;		// 返回一个步数
		}
	}
	// 下面用temp保存最初的值，否则后面span就会改变rear的值
	int tempf = queue.front;
	int tempr = queue.rear;
	for (int i = tempf; i < tempr; i++) {		// 队列里面有的点进行逐个处理
		span(m, n, queue.node[i]);		// 扩展队列
		queue.front++;
	}
	if (queue.front == queue.rear) {		// 这个就是没有了
		return -1;
	}
	int result = bfs(m, n);		// 如果可以是能够接上来的
	return result;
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

#define MAXROW 8
#define MAXCOL 8

static int map[MAXROW][MAXCOL];

static int set_queen(int row, int n);
// 注意函数一定要声明

int main(void) {
    int n;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            map[i][j] = 0;
            // 初始化，就是全部放进0，表示空棋盘
        }
    }
    if (set_queen(0, n)) {
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                printf("%d ", map[i][j]);
                // 这里一定要注意，就是输入输出可能有结构，就是比如说换行，还有空格，都要注意
            }
            putchar('\n');
        } 
    } else {
        printf("NO");
    }
    return 0;
}

// 放在前面是不是就不用再main前面进行声明了
static int is_safe(const int row, const int col, const int n) {
    // 不用行检查，因为我们就是用行来做的，就是每一行都只会有一次机会
    // 这个是列检查，只检查前面的
    for (int i = 0; i < row; i++) {
        if (map[i][col] == 1) {     // 用1标记皇后的位置
            return 0;
        }
    }
    // 然后就是左上
    for (int i = row - 1, j = col - 1; i >= 0 && j >= 0 && i < n && j < n; i--, j--) {      // 竟然可以同时做两个变量，但是注意只用一个int
        // 上面用for配合i和j中转就不用改动row了，方便后续
        if (map[i][j] == 1) {
            return 0;
        }
    }
    // 右上
    for (int i = row - 1, j = col + 1; i >= 0 && j >= 0 && i < n && j < n; i--, j++) {
        // 上面的这些条件不同，还是要看方向，就是左上还是右上
        if (map[i][j] == 1) {
            return 0;
        }
    }
    return 1;
}

// 通过行数来进行
static int set_queen(int row, int n) {
    if (row == n) {     // 这里到n的时候就已经结束了，是从0开始的！！！
        return 1;
    }
    for (int i = 0; i < n; i++) {
        if (is_safe(row, i, n)) {
            map[row][i] = 1;
            if (set_queen(row + 1, n)) {
                return 1;
            }
        }
        map[row][i] = 0;
    }
    return 0;
}


*/