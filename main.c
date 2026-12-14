// 题目描述
// 图书馆用一条按书号升序排列的单链表管理馆藏。每本书可能有多册；书全部借出后，后来的读者进入这本书自己的预约队列排队。有人还书时，书直接交给队首读者，而不是放回书架。
// 数据要求
// • 自行定义「读者」结构体：姓名，字符串，长度不超过 20，不含空格。
// • 自行定义「循环队列」结构体，用数组存放读者，容量固定为 3，必须用 front 下标加取模实现循环，不能每次出队都整体移动数组。
// • 自行定义「书」链表节点：书号（整型，唯一）、书名（长度不超过 30，不含空格）、总册数、在架册数、一个预约队列、next 指针。
// • 链表建议带头节点。插入新书时必须插到正确位置，保持书号升序，不能插入后再排序。

// 指令（每行一条，读到 END 结束）



#include <stdio.h>
#include <string.h>
#include <stdlib.h>

typedef enum Error_Code {
    overflow, underflow, success
} Error_Code;

typedef struct Reader {
    char name[21];
} Reader;

typedef struct CirQueue {
    Reader reader[3];
    int rear, front;
    int count;
} CirQueue;

typedef struct Node {
    int number;
    char name[31];
    int sum_number;
    int shelf_number;
    int book_queue;
    struct Node *next;
} Node;

typedef struct Linklist {
    Node *head;
} Linklist;

int main(void) {

    return 0;
}

// 1.  ADD 书号 书名 册数：书号已存在输出 dEXIST；否则按书号升序插入，在架册数等于总册数，输出 OK。
// 2.  BORROW 书号 姓名：书不存在输出 NOT FOUND。有在架册数时借出一册，输出 姓名 BORROWED 书名。没有在架册时：队列已满输出 QUEUE FULL，否则入队并输出 姓名 WAITING k，k 为入队后他在队列中的位置（从 1 开始）。
// 3.  RETURN 书号：书不存在输出 NOT FOUND；若这本书一册都没有借出（在架 = 总数），输出 INVALID。否则，队列非空时队首出队，输出 姓名 GETS 书名，在架册数不变；队列为空时在架册数加 1，输出 OK。
// 4.  CANCEL 书号 姓名：书不存在输出 NOT FOUND；把该读者从这本书的预约队列中移除（有重名时只删最靠前的一个），其余读者的先后顺序不变，输出 OK；队列里没有这个人输出 NO SUCH READER。
// 5.  DEL 书号：书不存在输出 NOT FOUND；有书被借出或队列非空时输出 BUSY；否则从链表删除并释放该节点，输出 OK。
// 6.  LIST：链表为空输出 EMPTY。否则按链表顺序每本书输出一行 书号 书名 在架/总数 [队列]，队列内姓名按排队顺序用英文逗号分隔，空队列输出 []。最后一行输出 TOTAL 书的种数 全部在架册数。
// 7.  END：释放所有节点后结束。

Error_Code add(Linklist *l) {

}