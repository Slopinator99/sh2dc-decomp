/* CFLAGS: -O2,p */
/* listAddHead: a name of ours, the original name is not known */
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

void listAddHead(List *l, Node *n) {
    register Node *h;

    if (l != 0 && n != 0) {
        asm {
            .set noreorder
            lw h, 16(l)
            bne h, zero, skip
            nop
            lw a2, 20(l)
            bne h, zero, skip
            nop
        skip:
            .set reorder
        }
        l->head = n;
        if (h != 0) {
            h->prev = n;
        } else {
            l->tail = n;
        }
        n->prev = 0;
        n->next = h;
    }
}
