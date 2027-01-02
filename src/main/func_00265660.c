/* CFLAGS: -O2,p */
/* listRemove: a name of ours, the original name is not known */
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

void listRemove(List *l, Node *n) {
    register Node *h;
    register Node *t;
    Node *p;
    Node *x;

    if (l != 0 && n != 0) {
        asm {
            .set noreorder
            lw h, 16(l)
            lw t, 20(l)
            bne h, zero, skip
            nop
            bne h, zero, skip
            nop
        skip:
            .set reorder
        }
        p = n->prev;
        x = n->next;
        if (h == n) {
            l->head = x;
        } else {
            p->next = x;
        }
        if (t == n) {
            l->tail = p;
        } else {
            x->prev = p;
        }
        n->prev = 0;
        n->next = 0;
    }
}
