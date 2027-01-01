/**
 * 第12章 动态数据结构 —— 合并两个有序单链表
 *
 * 题目描述：
 * 输入两条各自按升序排列的整数序列，分别用尾插法建立两条不带头结点的单链表
 * （每个结点由 malloc 动态分配）。要求将两条链表原地归并成一条升序单链表：
 * 只能重新连接已有结点的 next 指针，不能新建结点，也不能借助数组；随后输出
 * 归并后链表中的全部元素，最后释放所有结点的动态内存。
 *
 * 输入格式：
 * 第 1 行：整数 first_count，表示第一条链表的结点数，0 <= first_count <= MAX_NODES。
 * 接下来 first_count 个升序整数（first_count 为 0 时无需提供）。
 * 再输入整数 second_count 及 second_count 个升序整数，约束同上。
 * 所有整数以空白字符分隔，可正、可负、可重复。
 *
 * 输出格式：
 * 一行，归并后升序序列的元素，相邻元素之间用一个空格分隔，末尾换行；
 * 两条链表均为空时仅输出一个空行。
 *
 * 样例输入 1：
 * 3
 * 1 3 5
 * 3
 * 2 4 6
 * 样例输出 1：
 * 1 2 3 4 5 6
 *
 * 样例输入 2：
 * 2
 * -5 2
 * 0
 * 样例输出 2：
 * -5 2
 *
 * 样例输入 3：
 * 0
 * 0
 * 样例输出 3：
 * （空行）
 *
 * 核心考点：
 * 结构体与动态内存管理（malloc/free）、尾插法建立单链表、哑结点简化头部接入、
 * 双指针归并两条有序链表、相等元素取第一条链表以保持稳定性、空链表与
 * 内存泄漏的边界处理。
 */
#include <stdio.h>
#include <stdlib.h>

#define MAX_NODES 1000

// 单链表结点：数据域 + 指向后继结点的指针域
typedef struct ListNode {
    int data;
    struct ListNode *next;
} ListNode;

/**
 * 释放链表所有结点，避免内存泄漏；head 为 NULL 时安全返回。
 *
 * @param head 待释放链表的头指针，允许为 NULL
 * @return 无返回值
 */
void free_list(ListNode *head) {
    while (head != NULL) {
        ListNode *next_node = head->next;  // 先保存后继，free 之后才能继续走
        free(head);
        head = next_node;
    }
}

/**
 * 从标准输入读取 count 个升序整数，用尾插法建立不带头结点的单链表。
 *
 * @param count 要建立的结点个数，0 <= count <= MAX_NODES
 * @return 成功返回链表头指针（count 为 0 时返回 NULL）；
 *         输入不足或 malloc 失败时释放已分配结点并返回 NULL
 */
ListNode *create_sorted_list(int count) {
    ListNode *head = NULL;
    ListNode *tail = NULL;
    for (int index = 0; index < count; index++) {
        int value;
        if (scanf("%d", &value) != 1) {
            free_list(head);
            return NULL;
        }
        ListNode *node = (ListNode *)malloc(sizeof(ListNode));
        if (node == NULL) {
            free_list(head);
            return NULL;
        }
        node->data = value;
        node->next = NULL;
        if (head == NULL) {
            head = node;          // 首结点同时是头结点和当前尾结点
        } else {
            tail->next = node;    // 尾插：接到当前尾结点之后，保持原有升序
        }
        tail = node;
    }
    return head;
}

/**
 * 原地归并两条已升序排列的单链表，不新建结点、不使用额外数组。
 *
 * @param first  第一条升序链表的头指针，允许为 NULL
 * @param second 第二条升序链表的头指针，允许为 NULL
 * @return 归并后升序链表的头指针；两条链表都为空时返回 NULL
 */
ListNode *merge_sorted_lists(ListNode *first, ListNode *second) {
    ListNode dummy;          // 栈上的哑结点，统一「接第一个结点」和「接后续结点」的逻辑
    dummy.next = NULL;
    ListNode *tail = &dummy;
    while (first != NULL && second != NULL) {
        // 相等时优先取 first：保留相等元素在两条链中的相对顺序，归并更稳定
        if (first->data <= second->data) {
            tail->next = first;
            first = first->next;
        } else {
            tail->next = second;
            second = second->next;
        }
        tail = tail->next;
        // 断开刚接入结点的旧 next，避免它暂时还指向原链表剩余部分
        tail->next = NULL;
    }
    // 一方已经遍历完，另一方剩余结点本身已升序，直接整体挂到尾部即可
    tail->next = (first != NULL) ? first : second;
    return dummy.next;
}

/**
 * 按顺序输出链表元素，元素间以单个空格分隔，末尾换行。
 *
 * @param head 链表头指针，允许为 NULL（此时只输出换行）
 * @return 无返回值
 */
void print_list(const ListNode *head) {
    int is_first = 1;
    for (const ListNode *current = head; current != NULL; current = current->next) {
        if (!is_first) {
            putchar(' ');
        }
        printf("%d", current->data);
        is_first = 0;
    }
    putchar('\n');
}

int main(void) {
    int first_count;
    int second_count;
    if (scanf("%d", &first_count) != 1 ||
        first_count < 0 || first_count > MAX_NODES) {
        return 0;
    }
    ListNode *first = create_sorted_list(first_count);
    if (first == NULL && first_count > 0) {
        return 1;
    }
    if (scanf("%d", &second_count) != 1 ||
        second_count < 0 || second_count > MAX_NODES) {
        free_list(first);
        return 0;
    }
    ListNode *second = create_sorted_list(second_count);
    if (second == NULL && second_count > 0) {
        free_list(first);
        return 1;
    }

    ListNode *merged = merge_sorted_lists(first, second);
    print_list(merged);
    free_list(merged);
    return 0;
}
