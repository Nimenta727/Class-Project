#include <stdio.h>
#include <stdlib.h>

typedef enum Error_Code {
    overflow, underflow, nodexist, emptylist, success
} Error_Code;

typedef struct Node {       // 这里最好还是加上一个Node
    int number;
    struct Node *next;
} Node;

Error_Code init_node(Node *n, int i, Node *add_on);
Error_Code serve_node(Node *prev);

int main(void) {
    int n, m;
    scanf("%d %d", &n, &m);

    Node *people = (Node *)malloc(sizeof(Node) * n);

    // 成环
    for (int i = 0; i < n - 1; i++) {
        init_node(&people[i], i + 1, &people[i + 1]);
    }
    people[n - 1].next = &people[0];

    Node *prev = &people[n - 1];
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < m - 1; j++) {
            prev = prev->next;
        }
        serve_node(prev);
    }
    printf("%d", prev->number);
    free(people);
    return 0;
}

Error_Code init_node(Node *n, int i, Node *add_on) {
    n->number = i;
    n->next = add_on;
    return success;
}

Error_Code serve_node(Node *prev) {
    if (prev == NULL || prev->next == NULL) {
        return underflow;
    }
    Node *removed = prev->next;
    prev->next = prev->next->next;
    removed = NULL;     // 挂空指针
    return success;
} 