/* CFLAGS: -O2,p */
/* _loadBgMem_PushUnitC: the original name, found by its place between known functions and by its code */

#include "list_types.h"
void _loadBgMem_PushUnitC(ListHead *l, ListNode *n) {
    register ListNode *h;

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
