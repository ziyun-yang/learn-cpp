/**
 * 第12章 动态数据结构 —— 单链表的建立与原地逆置
 *
 * 题目描述：
 * 输入 n 个整数，按输入顺序采用尾插法建立一条不带头结点的单链表，每个结点
 * 由 malloc 动态分配空间。要求将该单链表原地逆置（只能修改结点指针指向，
 * 不允许借助额外数组，也不能仅逆序输出），随后从头到尾输出逆置后链表中的
 * 各元素，并在程序结束前释放全部结点的动态内存。
 *
 * 输入格式：
 * 第 1 行：一个整数 n，表示链表结点个数，0 <= n <= 1000。
 * 第 2 行：n 个整数（可为正、负或 0），以空格分隔；n = 0 时无该行数据。
 *
 * 输出格式：
 * 一行，逆置后链表中的各元素，相邻元素之间用一个空格分隔，末尾输出换行；
 * 当 n = 0（空链表）时，仅输出一个空行。
 *
 * 样例输入 1：
 * 5
 * 1 2 3 4 5
 * 样例输出 1：
 * 5 4 3 2 1
 *
 * 样例输入 2：
 * 1
 * 42
 * 样例输出 2：
 * 42
 *
 * 样例输入 3：
 * 0
 * 样例输出 3：
 * （空行）
 *
 * 核心考点：
 * 结构体定义与动态内存分配/释放（malloc、free）、单链表尾插法建表、
 * 三指针原地逆置算法、空链表与单结点等边界处理、链表遍历输出与内存回收。
 */
#include <stdio.h>
#include <stdlib.h>

// 单链表结点结构：数据域 + 指向后继结点的指针域
typedef struct Node {
    int data;
    struct Node *next;
} Node;

// 释放链表所有结点，避免内存泄漏；head 为 NULL 时安全返回
void free_list(Node *head) {
    while (head != NULL) {
        Node *next = head->next;
        free(head);
        head = next;
    }
}

// 尾插法建立不带头结点的单链表；成功返回头指针，输入不足或分配失败返回 NULL
Node *create_list(int n) {
    Node *head = NULL;
    Node *tail = NULL;
    for (int i = 0; i < n; i++) {
        int value;
        if (scanf("%d", &value) != 1) {
            free_list(head);
            return NULL;
        }
        Node *node = (Node *)malloc(sizeof(Node));
        if (node == NULL) {
            free_list(head);
            return NULL;
        }
        node->data = value;
        node->next = NULL;
        if (head == NULL) {
            head = node;          // 第一个结点同时作为头结点和尾结点
        } else {
            tail->next = node;    // 新结点接到当前尾结点之后
        }
        tail = node;              // 更新尾指针
    }
    return head;
}

// 原地逆置单链表：prev / curr / next 三指针依次翻转后继指针，返回新的头指针
Node *reverse_list(Node *head) {
    Node *prev = NULL;
    Node *curr = head;
    while (curr != NULL) {
        Node *next = curr->next;  // 先保存后继，防止断链
        curr->next = prev;        // 翻转当前结点的指针域
        prev = curr;              // prev 前进到当前结点
        curr = next;              // curr 前进到原后继结点
    }
    return prev;                  // 原尾结点成为新头结点；空链表时返回 NULL
}

// 按格式输出链表元素，元素间以单个空格分隔，末尾换行
void print_list(Node *head) {
    int is_first = 1;
    for (Node *p = head; p != NULL; p = p->next) {
        if (!is_first) {
            putchar(' ');
        }
        printf("%d", p->data);
        is_first = 0;
    }
    putchar('\n');
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 0) {
        return 0;                 // 输入不合法时直接结束
    }

    Node *head = create_list(n);
    if (head == NULL && n > 0) {
        return 1;                 // 输入数据不足或内存分配失败
    }

    head = reverse_list(head);
    print_list(head);
    free_list(head);
    return 0;
}
