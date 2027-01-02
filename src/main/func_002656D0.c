/* CFLAGS: -O2,p */
/* listAddTail: a name of ours, the original name is not known */
typedef struct Node {
    char pad0[8];
    struct Node *prev;  /* 0x08 */
    struct Node *next;  /* 0x0C */
} Node;
typedef struct {
    char pad0[0x10];
    Node *head;         /* 0x10 */
    Node *tail;         /* 0x14 */
} List;

void listAddTail(List *l, Node *n) {
    register Node *t;

    if (l != 0 && n != 0) {
        asm {
            .set noreorder
            lw t, 20(l)
            bne t, zero, skip
            nop
            lw a2, 16(l)
            bne a2, zero, skip
            nop
        skip:
            .set reorder
        }
        l->tail = n;
        if (t != 0) {
            t->next = n;
        } else {
            l->head = n;
        }
        n->prev = t;
        n->next = 0;
    }
}
