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