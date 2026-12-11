// // 这一段就是约瑟夫问题
// #include <stdio.h>
// #include <stdlib.h>

// typedef enum Error_Code {
//     overflow, underflow, nodelist, emptylist, success
// } Error_Code;

// typedef struct Node {       // 这里最好还是加上一个Node
//     int number;
//     struct Node *next;
// } Node;

// Error_Code init_node(Node *n, int i, Node *add_on);
// Error_Code serve_node(Node *prev);

// int main(void) {
//     int n, m;
//     scanf("%d %d", &n, &m);

//     Node *people = (Node *)malloc(sizeof(Node) * n);        // 一大块内存池

//     // 成环，每个人编号
//     for (int i = 0; i < n - 1; i++) {
//         init_node(&people[i], i + 1, &people[i + 1]);
//         // 这里就是要少一个，不然就容易出问题，就是越界，24行n - 1
//     }
//     people[n - 1].number = n;       // 这里竟然没有赋值
//     people[n - 1].next = &people[0];

//     Node *prev = &people[n - 1];
//     for (int i = 0; i < n - 1; i++) {       
//         for (int j = 0; j < m - 1; j++) {
//             prev = prev->next;
//         }
//         serve_node(prev);
//     }
//     printf("%d", prev->number);
//     free(people);       // 整体free内存，就是我们这个是使用的是内存池，只能整体free
//     return 0;
// }

// Error_Code init_node(Node *n, int i, Node *add_on) {
//     n->number = i;
//     n->next = add_on;
//     return success;
// }

// Error_Code serve_node(Node *prev) {
//     if (prev == NULL || prev->next == NULL) {
//         return underflow;
//     }
//     Node *removed = prev->next;
//     prev->next = prev->next->next;
//     removed = NULL;     // 挂空指针
//     return success;
// } 



// // 这里是函数最小栈的实现
// #include <stdio.h>
// #include <string.h>


// typedef enum Error_Code {
//     overflow, underflow, success
// } Error_Code;

// typedef struct Stack {
//     int entry[10000];
//     int count;
// } Stack;

// Error_Code init(Stack *s);
// Error_Code push(Stack *s, int item);
// Error_Code pop(Stack*s);
// Error_Code getMin(Stack *s, int *item);

// int main(void) {
//     int n, i = 0, temp;
//     scanf("%d", &n);
//     getchar();

//     char line[64];
//     char op[32];
//     static Stack s1, s2;

//     init(&s1);
//     init(&s2);

//     while (i < n && fgets(line, sizeof(line), stdin) != NULL) {
//         sscanf(line, "%s %d", &op, &temp);      // 注意%
//         if (strcmp(op, "push") == 0) {      // 这种先对比然后再进行操作很常见
//             // 特别是在 Push 5，Push 6，Push 9，Pop，GetTop 这种行输出，没有明确指令分界和单词+数字搭配的混合输入环境
//             push(&s1, temp);
//             if (s2.count > 0 && s1.count >= 2 && s1.entry[s1.count - 1] <= s2.entry[s2.count - 1]) {
//                 // 上面那一行的比较条件也要弄对，就是应该是新加入的和s2里面的最小的（就是最上面的）比大小
//                 push(&s2, temp);
//             } else if (s2.count < 1) {
//                 push(&s2, temp);
//             }
//         } else if (strcmp(op, "pop") == 0) {
//             if (s1.entry[s1.count - 1] == s2.entry[s2.count - 1]) {
//                 pop(&s1);
//                 pop(&s2);
//             } else {
//                 pop(&s1);
//             }
//         } else if (strcmp(op, "getMin") == 0) {
//             getMin(&s2, &temp);
//             printf("%d", temp);
//         }
//         i++;
//     }
//     return 0;
// }

// Error_Code init(Stack *s) {
//     s->count = 0;
//     return success;
// }

// Error_Code push(Stack *s, int item) {
//     if (s->count >= 10000) {
//         return overflow;
//     }
//     s->entry[s->count] = item;
//     s->count++;
//     return  success;
// }

// Error_Code pop(Stack*s) {
//     if (s->count <= 0) {
//         return underflow;
//     }
//     s->count--;
//     return success;
// }

// Error_Code getMin(Stack *s, int *item) {
//     if (s->count <= 0) {
//         return underflow;
//     }
//     *item = s->entry[s->count - 1];
//     return success;
// }



// #include <stdio.h> 
// #define MAXSIZE 100 

// typedef enum Error_Code {
//     emptystack, overflow, underflow, success
// } Error_Code;

// typedef struct { 
//     int data[MAXSIZE]; 
//     int top; 
// } SeqStack; 

// int main(void) {
//     // 这种没有标准的输入，主要是先读取他的第一个单词，看需不需要进行下一步的%d的输入
//     return 0;
// }

// Error_Code init(SeqStack *s) {
//     s->top = 0;
//     return success;
// }

// Error_Code push(SeqStack *s, int item) {
//     if (s->top >= MAXSIZE) {
//         return overflow;
//     }
//     s->data[s->top] = item;
//     s->top++;
//     return success;
// }

// Error_Code pop(SeqStack *s, int *item) {
//     if (s->top <= 0) {
//         return underflow;
//     }
//     *item = s->data[--s->top];
//     return success;
// }

// Error_Code GetTop(const SeqStack *s, int *item) {
//     if (s->top == 0) {
//         return emptystack;
//     }
//     *item = s->data[s->top - 1];
//     return success;
// }

// Error_Code PrintStack(SeqStack *s) {
//     if (s->top == 0) {
//         return emptystack;
//     }
//     for (int i = s->top - 1; i >= 0; i--) {
//         printf("%d", s->data[i]);
//     }
//     return success;
// }




// #include <stdio.h>
// #include <string.h>

// #define MAXSIZE 5 

// typedef struct { 
//     int data[MAXSIZE]; 
//     int front, rear, count; 
// } CircleQueue; 

// typedef enum Error_Code {
//     overflow, underflow, success
// } Error_Code;

// int main(void) {
//     CircleQueue queue;
//     return 0;
// }

// // InitQueue、EnQueue、DeQueue、GetFront


// Error_Code InitQueue(CircleQueue *c) {
//     c->rear = MAXSIZE - 1;
//     c->front = 0;
//     c->count = 0;
//     return success;
// }



// #include <stdio.h>
// #include <stdlib.h>

// typedef enum Error_Code {
//     overflow, underflow, emptynode, emptylist, success
// } Error_Code;

// typedef struct Node {
//     int entry;
//     struct Node *next;
// } Node;

// typedef struct Linklist {
//     Node *head;
// } Linklist;

// Error_Code init_node(Node *n, int i, Node *add_on);
// Error_Code init_list(Linklist *l, Node *n);
// Error_Code reverse(Linklist *l);
// Error_Code print(Linklist *l);

// int main(void) {
//     int n, temp;
//     scanf("%d", &n);

//     Node *node = (Node *)malloc(sizeof(Node) * n);
//     Linklist list;
//     init_list(&list, &node[0]);

//     for (int i = 0; i < n - 1; i++) {       // 用n-1来解决这个越界问题
//         scanf("%d", &temp);
//         init_node(&node[i], temp, &node[i + 1]);
//     }
//     reverse(&list);
//     print(&list);

//     return 0;
// }

// Error_Code init_node(Node *n, int i, Node *add_on) {
//     if (n == NULL) {
//         return emptynode;
//     }
//     n->entry = i;
//     n->next = add_on;
//     return success;
// }

// Error_Code init_list(Linklist *l, Node *n) {
//     if (l == NULL || n == NULL) {
//         return emptylist;
//     }
//     l->head = n;
//     return success;
// }

// Error_Code reverse(Linklist *l) {
//     if (l->head == NULL) {
//         return emptylist;
//     }
//     Node *prev = NULL;
//     Node *cur  = l->head;
//     while (cur != NULL) {
//         Node *temp = cur->next;     // 先记住下一个cur的指针，不然变了就没了
//         cur->next = prev;       // 转换本体next指针
//         // 所以其实这一步不需要做cur->next->next的转换，只需要做cur的next就行了
//         // 就是只做本体
//         prev = cur;
//         cur = temp;
//     }
//     l->head = prev;
//     return success;
// }

// Error_Code print(Linklist *l) {
//     Node *n = NULL;
//     if (l == NULL || l->head == NULL) {
//         return emptylist;
//     }
//     n = l->head;
//     while (n != NULL) {
//         printf("%d", n->entry);
//         n = n->next;
//     }
//     return success;
// }


// ==================== 头插法完整实现 ====================
// 思路：每读一个数，就 new 一个新节点，插到链表最前面（头部）
// 结果：链表顺序和输入顺序相反（天然逆序）
//
// 输入 1 2 3 4 5
// 过程：head=NULL
//       读1 -> p(1)->head(NULL)          head=1
//       读2 -> p(2)->p(1)                head=2
//       读3 -> p(3)->p(2)->p(1)          head=3
//       ...
// 最终：head=5 -> 4 -> 3 -> 2 -> 1
//
// 所以头插法建出来的链表本身就是逆序的，
// 如果题目要"逆置"，用头插法建表就已经完成了逆置，不需要再 reverse。


// #include <stdio.h>
// #include <stdlib.h>

// typedef enum Error_Code {
//     overflow, underflow, emptynode, emptylist, success
// } Error_Code;

// typedef struct Node {
//     int entry;
//     struct Node *next;
// } Node;

// typedef struct Linklist {
//     Node *head;
// } Linklist;

// // 函数原型声明（main 在前、函数在后，必须前置声明，否则报 implicit declaration）
// Error_Code init_list(Linklist *l);
// Error_Code head_insert(Linklist *l, int item);
// Error_Code print(Linklist *l);
// Error_Code clear(Linklist *l);

// int main(void) {
//     int n, temp;
//     scanf("%d", &n);

//     Linklist list;
//     init_list(&list);              // ① head 初始化为 NULL

//     for (int i = 0; i < n; i++) {
//         scanf("%d", &temp);
//         head_insert(&list, temp);  // ② 每次把新节点插到头部
//     }

//     print(&list);                  // ③ 此时已经是逆序，无需 reverse
//     clear(&list);                  // ④ 释放全部节点
//     return 0;
// }

// Error_Code init_list(Linklist *l) {
//     if (l == NULL) {
//         return emptylist;
//     }
//     l->head = NULL;                // 空链表：head 先指向 NULL
//     return success;
// }

// Error_Code head_insert(Linklist *l, int item) {
//     if (l == NULL) {
//         return emptylist;
//     }
//     // 真的只需要头指针就行了，就是不需要进行什么Node每个的记住位置
//     Node *p = (Node *)malloc(sizeof(Node));  // 每次单独 new 一个新节点
//     if (p == NULL) {
//         return overflow;           // 内存分配失败
//     }
//     p->entry = item;
//     p->next = l->head;             // ① 新节点的 next 指向原来的头
//     l->head = p;                   // ② 头指针前移，指向新节点
//     return success;
// }

// Error_Code print(Linklist *l) {
//     if (l == NULL || l->head == NULL) {
//         return emptylist;
//     }
//     for (Node *q = l->head; q != NULL; q = q->next) {
//         printf("%d ", q->entry);
//     }
//     printf("\n");
//     return success;
// }

// // 感觉其实真实代码只需要记住头部就行了
// Error_Code clear(Linklist *l) {
//     if (l == NULL) {
//         return emptylist;
//     }
//     Node *q = l->head;
//     while (q != NULL) {
//         Node *t = q->next;         // 先记住下一个，否则 free 后就找不到了
//         free(q);
//         q = t;
//     }
//     l->head = NULL;
//     return success;
// }



