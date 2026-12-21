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
#define MAX_LEN (MAX_ROW * MAX_COL)

typedef struct Node {
    int row;
    int col;
} Node;

typedef struct Step_Queue {
    Node node[MAX_LEN];
    int front, rear;
    int count;
} Step_Queue;

//声明函数
static int bfs(const int m, const int n);

// 全局变量声明
static int map[MAX_ROW][MAX_COL];
static Step_Queue queue;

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

static int bfs(const int m, const int n) {
    if (map[0][0] == 1 || map[m - 1][n - 1] == 0) {
        return -1;
    }

}
*/



// 题目描述
// 给定一个由 0 和 1 组成的迷宫，其中 0 表示可以通行，1 表示墙壁。起点为左上角，终点为右下角。

// 每次只能向上、下、左、右移动一格。请使用递归方法求解从起点到终点的最短路径，并输出所需步数。若无法到达终点，输出 -1。

#include <stdio.h>

#define MAX_ROW 100
#define MAX_COL 100
#define MAX_LEN (MAX_COL * MAX_ROW)

typedef struct Node {
    int row, col;
} Node;

typedef struct Queue {      // 这里就不用循环队列了，全部都可以装进去
    Node node[MAX_LEN];
    int rear, front;
	int step;
} Queue;

// 都是超大的结构体，放进静态
static int map[MAX_ROW][MAX_COL] = {0};
static int visited[MAX_ROW][MAX_COL] = {0};
static Queue queue;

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

int bfs(int m, int n) {
	// 下面先看起点和终点是不是墙，如果是的话，就直接返回没有路线
    if (map[0][0] == 1 || map[m - 1][n - 1] == 1) {
        return -1;
    }

	// 初始化队列
    queue.front = 0;
	queue.rear = 0;

	// 这次是delta的弄法，就是方便使用
	const int dr[4] = {1, -1, 0, 0};
	const int dc[4] = {0, 0, 1, -1};

	

	while (queue.front <= queue.rear) {
		Node cur = queue.node[queue.front++];
		if (cur.row == m - 1 && cur.col == n - 1) {
			return cur.step;
		}
		for (int i = 0; i < 4; i++) {
			
		}
	}
}



// static int bfs(int m, int n) {
//     // 起点或终点是墙壁时直接无解
//     if (map[0][0] == 1 || map[m - 1][n - 1] == 1) {
//         return -1;
//     }

//     // 上、下、左、右四个方向
//     const int dr[4] = {-1, 1, 0, 0};
//     const int dc[4] = {0, 0, -1, 1};

//     queue.front = 0;
//     queue.rear = 0;

//     // 起点入队并立即标记为已访问
//     queue.data[queue.rear++] = (Node){0, 0, 0};
//     visited[0][0] = 1;

//     while (queue.front < queue.rear) {
//         Node cur = queue.data[queue.front++];

//         // 第一次出队到达终点，步数一定最少
//         if (cur.row == m - 1 && cur.col == n - 1) {
//             return cur.step;
//         }
//         // 就是处理完一个节点，然后就把这个节点周围的可以进入队列的都进去了
//         for (int i = 0; i < 4; i++) {
//             // 尝试四个方向
//             int nr = cur.row + dr[i];
//             int nc = cur.col + dc[i];

//             if (nr >= 0 && nr < m && nc >= 0 && nc < n && map[nr][nc] == 0 && visited[nr][nc] != 1) {
//                 visited[nr][nc] = 1; // 入队时立即标记，防止重复入队
//                 queue.data[queue.rear++] = (Node){nr, nc, cur.step + 1};
//                 // 上面一直再加元素，就是应该是没有到达这个终点之前，这个队列都是不会断的
//             }
//         }
//     }

//     return -1;
// }