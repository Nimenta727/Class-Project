#include <stdio.h>

#define MAX_ROW 100
#define MAX_COL 100
#define MAX_LEN (MAX_COL * MAX_ROW)

static int map[MAX_ROW][MAX_ROW];
static int visited[MAX_ROW][MAX_COL];

typedef struct Node {
	int row;
	int col;
	int step;
} Node;

typedef struct Queue {
	Node node[MAX_LEN];
	int front, rear;
} Queue;

int main(void) {
	int m, n;
	scanf("%d %d", &m, &n);
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n; j++) {
			scanf("%d", &map[i][j]);
		}
	}
	return 0;
}