/* CFLAGS: -O1,p */
/* utilHeapFree (src/Heap/utilheap.c, beta debug symbols, exact) */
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
M2C_UNK func_001EA410();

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
