/* CFLAGS: -O1,p */
/* utilHeapMalloc (src/Heap/utilheap.c, beta debug symbols, exact) */
#include "types.h"

#define NULL ((void *)0)
typedef struct Blk {
    u32 size;
    s32 heap;
    struct Blk *next;
    struct Blk *prev;
} Blk;
typedef struct {
    u32 size;
    s32 free;
    Blk *first;
    Blk *last;
} Heap;

void *utilHeapMalloc(Heap *h, u32 size) {
    Blk *b;
    u32 bs;
    Blk *v;
    Blk *n;

    size = (size + 0xF) & ~0xF;
    if (size == 0) {
        return NULL;
    }
    if (h->size < size) {
        return NULL;
    }
    for (b = h->first; b != NULL; b = b->next) {
        if (b->heap == 0) {
            bs = b->size;
            if (bs >= size) {
                h->free -= size;
                if (bs != size) {
                    n = (Blk *)((s8 *)(b + 1) + size);
                    n->size = bs - size - 0x10;
                    n->heap = 0;
                    b->size = size;
                    h->free -= 0x10;
                    v = b->next;
                    n->next = v;
                    n->prev = b;
                    b->next = n;
                    if (v != NULL) {
                        v->prev = n;
                    } else {
                        h->last = n;
                    }
                }
                b->heap = (s32)h;
                return b + 1;
            }
        }
    }
    return NULL;
}
