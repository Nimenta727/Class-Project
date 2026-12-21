//W6迷宫问题，整理课件里的三种解法：BFS（队列）、DFS（栈，非递归）、DFS（递归）
//0表示通路，1表示墙壁，迷宫为row x row的方阵
//输入：第一行row，接下来row行迷宫，最后一行起点x y 终点x y
//样例：
//5
//0 1 0 0 0
//0 1 0 1 0
//0 0 0 1 0
//1 1 0 1 0
//0 0 0 0 0
//0 0 4 4



// 一、BFS（循环队列），能求出最短步数
#include <stdio.h>
#include <stdbool.h>

#define MAXROW 100
#define MAXNUM (MAXROW * MAXROW)

// 单元格
typedef struct {
    int x, y;
} Cell;
typedef Cell Elemtype;

// 迷宫
typedef struct Maze {
    int mat[MAXROW][MAXROW];
    int row;
    Elemtype start;
    Elemtype end;
} Maze;

// 循环队列
typedef struct Queue {
    int count;
    int front, rear;
    Elemtype entry[MAXNUM];
} Queue;

// 四个方向：下、左、上、右
int direc[4][2] = {{1, 0}, {0, -1}, {-1, 0}, {0, 1}};
bool visited[MAXROW][MAXROW];
int dist[MAXROW][MAXROW];   // 从起点到每个格子的最少步数

Maze maze;
Queue queue;    // 队列太大，放全局区，避免栈溢出

void init_queue(Queue *q);
bool empty(Queue *q);
bool append(Queue *q, Elemtype e);
bool serve_and_retrieve(Queue *q, Elemtype *e);
bool legal_cell(int row, Elemtype e);
bool BFS(Maze *L, Queue *q);

int main(void) {
    Maze *L = &maze;
    scanf("%d", &L->row);
    for (int i = 0; i < L->row; i++) {
        for (int j = 0; j < L->row; j++) {
            scanf("%d", &L->mat[i][j]);
        }
    }
    scanf("%d %d %d %d", &L->start.x, &L->start.y, &L->end.x, &L->end.y);

    if (BFS(L, &queue)) {
        printf("最短步数 = %d\n", dist[L->end.x][L->end.y]);
    } else {
        printf("无法到达终点\n");
    }
    return 0;
}

void init_queue(Queue *q) {
    q->count = 0;
    q->front = 0;
    q->rear = 0;
}

bool empty(Queue *q) {
    return q->count == 0;
}

// 入队
bool append(Queue *q, Elemtype e) {
    if (q->count >= MAXNUM) return false;   // 上溢
    q->entry[q->rear] = e;
    q->rear = (q->rear + 1) % MAXNUM;
    q->count++;
    return true;
}

// 出队并取出队头
bool serve_and_retrieve(Queue *q, Elemtype *e) {
    if (q->count == 0) return false;    // 下溢
    *e = q->entry[q->front];
    q->front = (q->front + 1) % MAXNUM;
    q->count--;
    return true;
}

// 判断单元格是否在迷宫范围内
bool legal_cell(int row, Elemtype e) {
    return e.x >= 0 && e.x < row && e.y >= 0 && e.y < row;
}

// 一层一层往外扩，第一次到达终点时步数一定最少
bool BFS(Maze *L, Queue *q) {
    if (L->mat[L->start.x][L->start.y] == 1) return false;
    init_queue(q);
    append(q, L->start);
    visited[L->start.x][L->start.y] = true;     // 起点入队并标记
    dist[L->start.x][L->start.y] = 0;

    while (!empty(q)) {
        Elemtype cell;
        serve_and_retrieve(q, &cell);   // 队头出队
        if (cell.x == L->end.x && cell.y == L->end.y) {     // 到达终点
            return true;
        }
        // 把四个方向上能走的邻居全部入队
        for (int i = 0; i < 4; i++) {
            Elemtype neighbor_cell;
            neighbor_cell.x = cell.x + direc[i][0];
            neighbor_cell.y = cell.y + direc[i][1];
            if (legal_cell(L->row, neighbor_cell) && L->mat[neighbor_cell.x][neighbor_cell.y] == 0 && visited[neighbor_cell.x][neighbor_cell.y] == false) {
                append(q, neighbor_cell);
                visited[neighbor_cell.x][neighbor_cell.y] = true;   // 入队时就标记，防止重复入队
                dist[neighbor_cell.x][neighbor_cell.y] = dist[cell.x][cell.y] + 1;
            }
        }
    }
    return false;   // 队列空了还没到终点：无解
}



/*
// 二、DFS（顺序栈，非递归），找一条路径，不一定最短
#include <stdio.h>
#include <stdbool.h>

#define MAXROW 100
#define MAXNUM (MAXROW * MAXROW)

// 单元格，di是下一个要尝试的方向：0~3对应direc的四个方向，4表示都试过了
typedef struct {
    int x, y;
    int di;
} Cell;
typedef Cell Elemtype;

// 迷宫
typedef struct Maze {
    int mat[MAXROW][MAXROW];
    int row;
    Elemtype start;
    Elemtype end;
} Maze;

// 顺序栈
typedef struct stack {
    Elemtype data[MAXNUM];
    int top;    // 栈顶元素的下标，-1表示空栈
} stack;

// 四个方向：下、左、上、右
int direc[4][2] = {{1, 0}, {0, -1}, {-1, 0}, {0, 1}};
bool visited[MAXROW][MAXROW];

Maze maze;
stack ss;   // 栈太大，放全局区，避免栈溢出

void init_stack(stack *s);
bool empty(stack *s);
bool push(stack *s, Elemtype e);
bool pop(stack *s);
bool top(stack *s, Elemtype *e);
void changeDirec(stack *s);
void printTrace(stack *s);
bool legal_cell(int row, Elemtype e);
bool DFS(Maze *L, stack *s);

int main(void) {
    Maze *L = &maze;
    scanf("%d", &L->row);
    for (int i = 0; i < L->row; i++) {
        for (int j = 0; j < L->row; j++) {
            scanf("%d", &L->mat[i][j]);
        }
    }
    scanf("%d %d %d %d", &L->start.x, &L->start.y, &L->end.x, &L->end.y);

    if (DFS(L, &ss)) {
        printf("找到路径，共%d步\n", ss.top);
        printTrace(&ss);
    } else {
        printf("无法到达终点\n");
    }
    return 0;
}

void init_stack(stack *s) {
    s->top = -1;
}

bool empty(stack *s) {
    return s->top == -1;
}

bool push(stack *s, Elemtype e) {
    if (s->top >= MAXNUM - 1) return false;     // 上溢
    s->data[++s->top] = e;
    return true;
}

bool pop(stack *s) {
    if (s->top == -1) return false;     // 下溢
    s->top--;
    return true;
}

// 取栈顶，不出栈
bool top(stack *s, Elemtype *e) {
    if (s->top == -1) return false;
    *e = s->data[s->top];
    return true;
}

// 栈顶单元格换到下一个方向
void changeDirec(stack *s) {
    s->data[s->top].di++;
}

// 打印路径：栈底到栈顶就是从起点到终点
void printTrace(stack *s) {
    for (int i = 0; i <= s->top; i++) {
        printf("(%d,%d)", s->data[i].x, s->data[i].y);
        if (i < s->top) printf(" -> ");
    }
    printf("\n");
}

// 判断单元格是否在迷宫范围内
bool legal_cell(int row, Elemtype e) {
    return e.x >= 0 && e.x < row && e.y >= 0 && e.y < row;
}

// 栈顶单元格按di依次尝试四个方向：能走就压栈（前进），四个方向都试完就出栈（回退）
bool DFS(Maze *L, stack *s) {
    if (L->mat[L->start.x][L->start.y] == 1) return false;
    init_stack(s);
    L->start.di = 0;
    push(s, L->start);
    visited[L->start.x][L->start.y] = true;     // 课件漏了这一句：起点也要标记
    if (L->start.x == L->end.x && L->start.y == L->end.y) return true;

    while (!empty(s)) {
        Elemtype cur_cell;
        top(s, &cur_cell);
        if (cur_cell.di <= 3) {     // 还有方向没试
            int i = cur_cell.di;
            changeDirec(s);     // 先把栈顶的方向往后挪，下次回到这里就试下一个方向
            Elemtype new_cell;
            new_cell.x = cur_cell.x + direc[i][0];
            new_cell.y = cur_cell.y + direc[i][1];
            new_cell.di = 0;
            if (legal_cell(L->row, new_cell) && L->mat[new_cell.x][new_cell.y] == 0 && !visited[new_cell.x][new_cell.y]) {
                push(s, new_cell);      // 往前走一步
                visited[new_cell.x][new_cell.y] = true;
                if (new_cell.x == L->end.x && new_cell.y == L->end.y) {
                    return true;    // 到终点了，栈里就是一条路径
                }
            }
        } else {
            pop(s);     // 四个方向都走不通，回退
        }
    }
    return false;
}
*/



/*
// 三、DFS（递归），找一条路径，不一定最短
#include <stdio.h>
#include <stdbool.h>

#define MAXROW 100
#define MAXNUM (MAXROW * MAXROW)

// 单元格
typedef struct {
    int x, y;
} Cell;
typedef Cell Elemtype;

// 迷宫
typedef struct Maze {
    int mat[MAXROW][MAXROW];
    int row;
    Elemtype start;
    Elemtype end;
} Maze;

// 四个方向：下、左、上、右
int direc[4][2] = {{1, 0}, {0, -1}, {-1, 0}, {0, 1}};
bool visited[MAXROW][MAXROW];

// 记录当前路径，方便打印
Elemtype path[MAXNUM];
int path_len = 0;

Maze maze;

bool legal_cell(int row, Elemtype e);
bool DFS(Maze *L, Elemtype e);

int main(void) {
    Maze *L = &maze;
    scanf("%d", &L->row);
    for (int i = 0; i < L->row; i++) {
        for (int j = 0; j < L->row; j++) {
            scanf("%d", &L->mat[i][j]);
        }
    }
    scanf("%d %d %d %d", &L->start.x, &L->start.y, &L->end.x, &L->end.y);

    if (L->mat[L->start.x][L->start.y] == 0) {
        visited[L->start.x][L->start.y] = true;     // 课件漏了这一句：起点也要标记
        if (DFS(L, L->start)) {
            printf("找到路径，共%d步\n", path_len - 1);
            for (int i = 0; i < path_len; i++) {
                printf("(%d,%d)", path[i].x, path[i].y);
                if (i < path_len - 1) printf(" -> ");
            }
            printf("\n");
            return 0;
        }
    }
    printf("无法到达终点\n");
    return 0;
}

// 判断单元格是否在迷宫范围内
bool legal_cell(int row, Elemtype e) {
    return e.x >= 0 && e.x < row && e.y >= 0 && e.y < row;
}

// 从e出发能不能走到终点
bool DFS(Maze *L, Elemtype e) {
    path[path_len++] = e;   // 当前格子加入路径
    if (e.x == L->end.x && e.y == L->end.y) {
        return true;    // 到达终点
    }
    for (int i = 0; i < 4; i++) {   // 依次尝试四个方向
        Elemtype new_e;
        new_e.x = e.x + direc[i][0];
        new_e.y = e.y + direc[i][1];
        if (legal_cell(L->row, new_e) && L->mat[new_e.x][new_e.y] == 0 && visited[new_e.x][new_e.y] == false) {
            visited[new_e.x][new_e.y] = true;
            if (DFS(L, new_e) == true) {
                return true;    // 下一层找到了，一路返回true
            }
        }
    }
    path_len--;     // 这个格子走不通，从路径中去掉（回溯）
    return false;
}
*/
