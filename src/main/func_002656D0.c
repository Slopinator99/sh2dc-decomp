/* CFLAGS: -O2,p */
/* _loadBgMem_ShiftUnitC: the original name, found by its place between known functions and by its code */

#include "list_types.h"
void _loadBgMem_ShiftUnitC(ListHead *l, ListNode *n) {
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
