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

//     Node *people = (Node *)malloc(sizeof(Node) * n);

//     // 成环
//     for (int i = 0; i < n - 1; i++) {
//         init_node(&people[i], i + 1, &people[i + 1]);
//     }
//     people[n - 1].next = &people[0];

//     Node *prev = &people[n - 1];
//     for (int i = 0; i < n - 1; i++) {
//         for (int j = 0; j < m - 1; j++) {
//             prev = prev->next;
//         }
//         serve_node(prev);
//     }
//     printf("%d", prev->number);
//     free(people);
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
//         if (strcmp(op, "push") == 0) {
//             push(&s1, temp);
//             if (s2.count > 0 && s1.count >= 2 && s1.entry[s1.count - 1] <= s2.entry[s2.count - 1]) {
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



#include <stdio.h>

typedef enum Error_Code {
    overflow, underflow, emptynode, emptylist, success
} Error_Code;

typedef struct Node {
    int entry;
    struct Node *next;
} Node;

typedef struct Linklist {
    Node *head;
} Linklist;

int main(void) {
    
    return 0;
}

Error_Code init_node(Linklist *l, Node *n, int i, Node *add_on) {
    if (n == NULL) {
        return emptynode;
    }
    l->head = n;
    n->entry = i;
    n->next = add_on;
    return success;
}

Error_Code init_list(Linklist *l, Node *n) {
    if (l == NULL || n == NULL) {
        return emptylist;
    }
    l->head = n;
    return success;
}

Error_Code reverse(Linklist *l) {
    if (l->head == NULL) {
        return emptylist;
    }
    Node *prev = NULL;
    Node *cur  = l->head;
    while (cur != NULL) {
        Node *temp = cur->next;     // 先记住下一个cur的指针，不然变了就没了
        cur->next = prev;       // 转换本体next指针
        // 所以其实这一步不需要做cur->next->next的转换，只需要做cur的next就行了
        // 就是只做本体
        prev = cur;
        cur = temp;
    }
    l->head = prev;
    return success;
}

Error_Code print(Linklist *l) {
    Node *n = NULL;
    if (l == NULL || l->head == NULL) {
        return emptylist;
    }
    n = l->head;
    while (n != NULL) {
        printf("%d", n->entry);
        n = n->next;
    }
    return success;
}