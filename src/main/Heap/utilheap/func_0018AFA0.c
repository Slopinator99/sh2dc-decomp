/* CFLAGS: -O1,p */
/* utilHeapFree (src/Heap/utilheap.c, beta debug symbols, exact) */
#include "types.h"

#define NULL ((void *)0)
s32 func_001EA410();

typedef struct Blk {
    s32 size;
    s32 heap;
    struct Blk *next;
    struct Blk *prev;
} Blk;
typedef struct {
    s32 pad0;
    s32 free;
    s32 pad8;
    Blk *last;
} Heap;

void func_0018AFA0(Blk *n) {
    Blk *b;
    Heap *h;
    Blk *v;

    if (n != NULL) {
        if ((s32)n & 0xF) {
            func_001EA410("utilheap.c:191> illegal address error in utilHeapFree().\n");
            return;
        }
        b = n - 1;
        h = (Heap *)b->heap;
        if ((u32)h < 0x100000) {
            func_001EA410("utilheap.c:201> illegal address error in utilHeapFree().\n", b, h);
            return;
        }
        b->heap = 0;
        { s32 s = b->size; h->free += s; }
        n = b->next;
        if (n != NULL && n->heap == 0) {
            { s32 s = b->size; s += n->size + 0x10; b->size = s; }
            h->free += 0x10;
            v = n->next;
            b->next = v;
            if (v != NULL) {
                v->prev = b;
            } else {
                h->last = b;
            }
        }
        n = b->prev;
        if (n != NULL && n->heap == 0) {
            { s32 s = n->size; s += b->size + 0x10; n->size = s; }
            h->free += 0x10;
            v = b->next;
            n->next = v;
            if (v != NULL) {
                v->prev = n;
            } else {
                h->last = b;
            }
        }
    }
}
