/* CFLAGS: -O1,p */
/* utilHeapMalloc (src/Heap/utilheap.c, beta debug symbols, exact) */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64; typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define M2C_BITWISE(t, e) ((t)(e))
#define M2C_ERROR(d) (0)
#define M2C_SYNC() (0)
#define M2C_BREAK() (0)
#define M2C_TRAP_IF(c) (0)
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy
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

void *func_0018AEA0(Heap *h, u32 size) {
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
