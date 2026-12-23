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
