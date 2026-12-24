// 给定一个由 0 和 1 组成的迷宫，其中 0 表示可以通行，1 表示墙壁。起点为左上角，终点为右下角。

// 每次只能向上、下、左、右移动一格。请使用递归方法求解从起点到终点的最短路径，并输出所需步数。若无法到达终点，输出 -1。



#include <stdio.h>

#define MAXROW 100
#define MAXCOL 100
#define MAXLEN (MAXROW * MAXCOL)

typedef struct Node {
    int row;
    int col;
    int step;
} Node;

typedef struct Queue {
    Node node[MAXLEN];
    int front;
    int rear;
} Queue;

static void init_queue(void);

static int map[MAXROW][MAXCOL];
static int visited[MAXROW][MAXCOL];
static Queue queue;

int main(void) {
    int m, n;
    scanf("%d %d", &m, &n);
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &map[i][j]);
        }
    }
    printf("%d", bfs());
    return 0;
}

static void init_queue(void) {
    queue.front = 0;
    queue.rear = 0;
    return;
}