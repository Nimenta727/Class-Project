
// #include <stdio.h>
// #include <stdlib.h>
// #define NAME_LENGTH 20
// #define N 4

// struct Date{
//     int year;
//     int month;
//     int day;lo
// };

// void initial_student_1(struct Student *p);
// void print_student_information(const struct Student);

// struct Student{
//     char stu_no[9];
//     char *name;
//     double;
//     struct Date birthday;
// };

// int main(void) {
//     struct Date today = {2026, 11, 5};
//     struct Student tom;
//     strcpy(tom.stu_no, "20260001");
//     tom.name = (char *)malloc(NAME_LENGTH * sizeof(char));
//     strcpy(tom.name, "Tom");

// }
// // ->箭头运算符，

// void initial_student_1(struct Student *p) {
//     scanf("%s", p -> stu_no);
//     p -> name = (char *)malloc(sizeof(char) * NAME_LENGTH);
//     scanf("%s", (*p).name);
//     scanf("%lf", &((*p).height));
//     struct Date birthday = {1997, 1, 1};
//     (*p).birthday = birthday;
// }

// void print_student_information(const struct Student s) {
//     print("---------------\n");
// }




// #include <stdio.h>
// #include <stdlib.h>

// struct Complex {
//     double real;
//     double imag;
// };

// typedef struct Complex Complex;

// Complex add(struct Complex a, struct Complex b);
// int compare_complex_epual(struct Complex *a, struct Complex *b);

// int main(void) {
//     struct Complex num1, num2;
//     num1.real = 3;
//     num1.imag = 5;
//     num2.real = 4;
//     num2.imag = 6;
//     int a = 5;
//     int b = 6;
// }

// Complex add(struct Complex a, struct Complex b) {
//     struct Complex result;
//     result.real = a.real + b.real;
//     result.imag = a.imag + b.imag;
//     return result;
// }

// int compare_complex_epual(struct Complex *a, struct Complex *b) {
//     if (a -> real == b -> real && a ->imag == b -> imag) {
//         return 1;
//     } else {
//         return 0;
//     }
// }




#include <stdio.h>
#include <stdlib.h>

struct LNode {
    int element;
    struct LNode *next;
};

/* 用 typedef 给结构体指针起别名，方便书写 */
typedef struct LNode LNode;
typedef struct LNode *LinkList;

/* 函数声明 */
void initial_LinkList(LinkList *L);        /* 初始化：创建头结点 */
void add_node(LinkList L, int e);          /* 尾插法：在链表末尾插入一个结点 */
void print_all_nodes(LinkList L);          /* 遍历打印所有结点 */

int main(void) {
    LinkList L = NULL;

    initial_LinkList(&L);      /* 初始化空链表 */

    add_node(L, 10);           /* 依次插入几个元素 */
    add_node(L, 20);
    add_node(L, 30);

    print_all_nodes(L);        /* 打印链表 */

    return 0;
}

/* 初始化：创建头结点（头结点不存数据） */
void initial_LinkList(LinkList *L) {
    *L = (LinkList)malloc(sizeof(struct LNode));
    if (*L == NULL) {
        printf("内存分配失败\n");
        exit(1);
    }
    (*L)->next = NULL;
}

/* 尾插法：在链表末尾添加一个值为 e 的结点 */
void add_node(LinkList L, int e) {
    struct LNode *p = L;               /* 从头结点开始 */
    struct LNode *newNode;

    /* 走到最后一个结点 */
    while (p->next != NULL) {
        p = p->next;
    }

    /* 新建结点并接在末尾 */
    newNode = (struct LNode *)malloc(sizeof(struct LNode));
    if (newNode == NULL) {
        printf("内存分配失败\n");
        exit(1);
    }
    newNode->element = e;
    newNode->next = NULL;
    p->next = newNode;
}

/* 遍历打印所有结点的元素（跳过不存数据的头结点） */
void print_all_nodes(LinkList L) {
    struct LNode *p = L->next;          /* 从头结点后面的第一个数据结点开始 */
    while (p != NULL) {
        printf("%d ", p->element);
        p = p->next;                    /* 指针向后移动 */
    }
    printf("END!\n");
}

/* 删除最后一个数据结点 */
void delete_last_node(LinkList L) {
    struct LNode *p = L;

    /* 空链表（没有数据结点）则直接返回 */
    if (p->next == NULL) {
        return;
    }

    /* 让 p 走到倒数第二个结点 */
    while (p->next->next != NULL) {
        p = p->next;
    }

    /* p->next 是最后一个结点，释放它 */
    free(p->next);
    p->next = NULL;
}

/* 删除第一个元素值为 e 的结点 */
void delete_node(LinkList L, int e) {
    struct LNode *p = L;
    struct LNode *q;

    /* 找到要删除结点的前一个结点 */
    while (p->next != NULL && p->next->element != e) {
        p = p->next;
    }

    /* 找到了（p->next 不为空说明存在该结点） */
    if (p->next != NULL) {
        q = p->next;              /* q 指向要删除的结点 */
        p->next = q->next;        /* 跳过 q，把前后接起来 */
        free(q);                  /* 释放 q */
    }
}

