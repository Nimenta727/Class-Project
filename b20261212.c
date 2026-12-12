// 这个是数据结构考试第一题
// #include <stdio.h>
// #include <stdlib.h>
// #include <string.h>

// typedef enum Error_Code {
//     overflow, underflow, emptylist, nonode, success
// } Error_Code;

// typedef struct Node {
//     int number;
//     char name[20];
//     double score;
//     struct Node *next;
// } Node;

// typedef struct Linklist {
//     Node *head;
//     Node *tail;
//     int is_ok;
// } Linklist;

// Error_Code init_list(Linklist *l);
// Error_Code init_node(Linklist *l, char *line);
// Error_Code retrieve_and_serve(Linklist *l, int n);
// Error_Code print(Linklist *l);
// Error_Code clear(Linklist *l);

// int main(void) {
//     Linklist list;
//     init_list(&list);
//     char line[100];     // 注意这里的，没有*
//     int op;
//     while (fgets(line, sizeof(line), stdin) != NULL) {
//         sscanf(line, "%d", &op);
//         if (op == 1) {
//             init_node(&list, &line[0]);
//         } else if (op == 2) {
//             int number;
//             sscanf(line, "%d %d", &op, &number);
//             if (retrieve_and_serve(&list, number) == success) {
//                 printf("OK\n");
//             } else {        // 上面执行过一次这个函数就不用再继续一次了
//                 printf("NOT FOUND\n");
//             }
//         } else if (op == 3) {
//             if (print(&list) == emptylist) {
//                 printf("EMPTY\n");
//             }
//         } else if (op == 0) {
//             clear(&list);
//             return 0;
//         }
//     }
// }

// Error_Code init_list(Linklist *l) {
//     l->head = NULL;
//     l->head = NULL;
//     l->is_ok = 1;
//     return success;
// }

// Error_Code init_node(Linklist *l, char *line) {
//     if (l->is_ok != 1) {
//         return emptylist;
//     }
//     Node *new = (Node *)malloc(sizeof(Node));
//     if (new == NULL) {
//         return overflow;
//     }
//     int trash;
//     sscanf(line, "%d %d %s %lf", &trash, &new->number, new->name, &new->score);
//     l->tail->next = new;
//     l->tail = new;      // 挂空指针
//     new->next = NULL;       // 这里节点要衔接
//     if (l->head == NULL) {
//         l->head = new;
//     }       // 看头节点是否需要衔接
//     return success;
// }

// Error_Code retrieve_and_serve(Linklist *l, int n) {
//     if (l->is_ok != 1) {
//         return emptylist;
//     }
//     Node *temp = l->head;
//     while (temp != NULL) {
//         if(temp->number == n) {     // 这个肯定是头节点
//             l->head = temp->next;       // 改头节点
//             free(temp);
//             return success;
//         } else if (temp->next != NULL && temp->next->number == n) {        // 这个肯定是中间节点和尾节点
//             // 上面要和n作比较，还有，如果next是空指针，就会导致访问错误，所以一定要先用判断
//             if (temp->next->next == NULL) {         // 判断尾节点
//                 l->tail = temp;         // 要动尾节点
//                 free(temp->next);
//                 return success;
//             }
//             Node *n = temp->next;       // 普通的，需要一个临时变量来记住下下个，因为我们要删除的是下一个
//             temp->next = temp->next->next;
//             free(n);
//             return success;
//         }
//         temp = temp->next;
//     }
//     return nonode;
// }

// Error_Code print(Linklist *l) {
//     if (l->is_ok != 1 || l->head == NULL) {
//         return emptylist;
//     }
//     Node *temp = l->head;
//     double sum = 0;
//     int n = 0;
//     while (temp != NULL) {
//         printf("%d %s %.1lf\n", temp->number, temp->name, temp->score);
//         sum += temp->score;
//         n++;
//         temp = temp->next;
//     }
//     printf("%.2lf\n", (sum / n));
//     return success;
// }

// Error_Code clear(Linklist *l) {
//     if (l->is_ok != 1) {
//         return emptylist;
//     }
//     Node *temp1 = l->head;
//     Node *temp2 = NULL;
//     while (temp1 != NULL) {
//         temp2 = temp1;
//         temp1 = temp1->next;
//         free(temp2);
//         temp2 = NULL;
//     }
//     return success;
// }


// 下面是用例
// 1 101 ZhangSan 85.5
// 1 102 LiSi 92.0
// 1 103 WangWu 78.5
// 2 102
// 2 999
// 3
// 0


// made by claude opus 5.5
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef enum Error_Code {
    overflow, underflow, emptylist, nonode, badinput, success
} Error_Code;

typedef struct Node {
    int number;
    char name[20];
    double score;
    struct Node *next;
} Node;

typedef struct Linklist {
    Node *head;
    Node *tail;
} Linklist;

Error_Code init_list(Linklist *l);
Error_Code init_node(Linklist *l, const char *line);
Error_Code retrieve_and_serve(Linklist *l, int n);
Error_Code print(const Linklist *l);
Error_Code clear(Linklist *l);

int main(void) {
    Linklist list;
    char line[100];
    int op, number;

    init_list(&list);
    while (fgets(line, sizeof(line), stdin) != NULL) {
        if (sscanf(line, "%d", &op) != 1) {
            continue;       // 遇到非法行直接略过
        }
        if (op == 1) {
            init_node(&list, line);
        } else if (op == 2) {
            if (sscanf(line, "%d %d", &op, &number) != 2) {
                continue;
            }       // 还是非法输入保护
            // 函数执行
            if (retrieve_and_serve(&list, number) == success) {   /* 只调用一次 */
                printf("OK\n");
            } else {
                printf("NOT FOUND\n");
            }
        } else if (op == 3) {
            if (print(&list) == emptylist) {
                printf("EMPTY\n");
            }
        } else if (op == 0) {
            break;
        }
    }
    clear(&list);                           /* 无论怎么退出都释放 */
    return 0;
}

Error_Code init_list(Linklist *l) {
    l->head = NULL;
    l->tail = NULL;
    return success;
}

// 所以这里就不需要判断头节点的是不是空，有init函数保证就可以了
Error_Code init_node(Linklist *l, const char *line) {
    int op;      // 操作数，就是垃圾值，外面已经判断过了，就是来占位的

    Node *p = (Node *)malloc(sizeof(Node));
    if (p == NULL) {
        return overflow;
    }
    // 节点内部
    if (sscanf(line, "%d %d %19s %lf", &op, &p->number, p->name, &p->score) != 4) {     // 输入保护
        free(p);
        return badinput;
    }
    p->next = NULL;     // 这个需要注意

    // 指针转换
    if (l->head == NULL) {
        l->head = p;
        l->tail = p;
    } else {
        l->tail->next = p;      // 重点在连接，然后换指针
        l->tail = p;
    }
    return success;
}

Error_Code retrieve_and_serve(Linklist *l, int n) {
    Node *prev = NULL;
    Node *cur = l->head;

    if (l->head == NULL) {
        return emptylist;
    }
    while (cur != NULL && cur->number != n) {
        prev = cur;
        cur = cur->next;
    }       // 顺传
    // 这个就是用cur进行判断
    if (cur == NULL) {      // 全部弄完cur置空，就可以返回
        return nonode;
    }
    if (prev == NULL) {     // 头节点
        l->head = cur->next;
    } else {
        prev->next = cur->next;
    }
    if (cur == l->tail) {       //对上了尾节点
        l->tail = prev;                     /* 删光时 prev 为 NULL，tail 也随之为 NULL */
    }
    free(cur);
    return success;
}

Error_Code print(const Linklist *l) {       // 只读链表，还是保护的很好
    const Node *p;      // 只读节点
    double sum = 0.0;       // 这里用0.0来double
    int cnt = 0;        // 人数
    if (l->head == NULL) {
        return emptylist;
    }
    for (p = l->head; p != NULL; p = p->next) {
        printf("%d %s %.1f\n", p->number, p->name, p->score);
        sum += p->score;
        cnt++;
    }
    printf("%.2f\n", sum / cnt);
    return success;
}

Error_Code clear(Linklist *l) {
    Node *cur = l->head;        // 用cur来表示目前的指针位置
    Node *tmp;
    while (cur != NULL) {
        tmp = cur;
        cur = cur->next;        // 用tmp指针过渡轮换
        free(tmp);
    }
    l->head = NULL;
    l->tail = NULL;
    // 这里置空好像没用，就是函数结束之后指针就会直接被回收
    return success;
}



// 这个是数据结构第一次考试第二题
// #include <stdio.h>
// #include <string.h>

// #define MAXNUM 3

// typedef enum Error_Code {
//     overflow, underflow, success
// } Error_Code;

// typedef struct website {
//     char name[100];
//     char address[100];
// } website;

// typedef struct Stack {
//     website website [MAXNUM];
//     int count;
// } Stack;

// Error_Code init(Stack *s);
// Error_Code append(Stack *s, char *line);
// Error_Code serve(Stack *s, char *line);
// Error_Code top(Stack *s, char *line1, char *line2);

// int main(void) {
//     static Stack stack;
//     init (&stack);
//     char line[200];
//     while (fgets(line, sizeof(line), stdin) != 0) {
//         int op;
//         if (sscanf(line, "%d", &op) != 1) {
//             continue;
//         }
//         if (op == 1) {
//             if (append(&stack, line) == overflow) {
//                 printf("FULL\n");
//             }
//         } else if (op == 2) {
//             char line1[100];
//             if (serve(&stack, line1) == underflow) {
//                 printf("EMPTY\n");
//             } else {
//                 printf("%s\n", line1);
//             }
//         } else if (op == 3) {
//             char line1[100], line2[100];
//             if (top(&stack, line1, line2) == underflow) {
//                 printf("EMPTY\n");
//             } else {
//                 printf("%s %s\n", line1, line2);
//             }
//         } else if (op == 0) {
//             return 0;
//         }
//     }
//     return 0;
// }

// Error_Code init(Stack *s) {
//     s->count = 0;
//     return success;
// }

// Error_Code append(Stack *s, char *line) {
//     if (s->count >= MAXNUM) {
//         return overflow;
//     }
//     int op;
//     sscanf(line, "%d %s %s", &op, s->website[s->count].name, s->website[s->count].address);
//     // 这里也是，就是有些东西就已经是指针了，就不用去取地址了
//     s->count++;
//     return success;
// }

// Error_Code serve(Stack *s, char *line) {
//     if (s->count <= 0) {
//         return underflow;
//     }
//     s->count--;
//     strcpy(line, s->website[s->count].name);        // 这种就已经是指针了，就是name自己就是指针
//     return success;
// }

// Error_Code top(Stack *s,char *line1, char *line2) {
//     if (s->count <= 0) {
//         return underflow;
//     }
//     int op;
//     strcpy(line1, s->website[s->count - 1].name);
//     strcpy(line2, s->website[s->count - 1].address);
//     return success;
// }