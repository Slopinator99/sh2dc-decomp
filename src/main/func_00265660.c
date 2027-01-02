/* CFLAGS: -O2,p */
/* listRemove: a name of ours, the original name is not known */

#include "list_types.h"
void listRemove(ListHead *l, ListNode *n) {
    register ListNode *h;
    register ListNode *t;
    ListNode *p;
    ListNode *x;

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
