/* A doubly linked list. Names of ours; xNN is the offset of a field whose meaning is not known. */
#ifndef LIST_TYPES_H
#define LIST_TYPES_H


typedef struct ListNode {
    char pad0[8];
    struct ListNode *prev; /* 0x08 */
    struct ListNode *next; /* 0x0C */
} ListNode;

typedef struct {
    char pad0[0x10];
    ListNode *head; /* 0x10 */
    ListNode *tail; /* 0x14 */
} ListHead;

#endif
