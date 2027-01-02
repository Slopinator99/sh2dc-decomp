/* CFLAGS: -O2,p */
/* listAddTail: a name of ours, the original name is not known */

#include "list_types.h"
void listAddTail(ListHead *l, ListNode *n) {
    register ListNode *t;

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
