/* CFLAGS: -O2,p */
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
typedef struct Sc { s8 pad[0x10]; s16 id; s16 sub; s8 pad14[0x1DC - 0x14]; struct Sc *next; } Sc;
extern Sc *D_00406594;
Sc *func_0011ED60(u16 id, s16 sub) {
    Sc *p = D_00406594;
    Sc *q = p->next;

    if (p->id == id && (sub == -1 || sub == p->sub)) {
        return p;
    }
    for (; q != NULL; q = q->next) {
        if (q->id == id && (sub == -1 || sub == q->sub)) {
            return q;
        }
    }
    return NULL;
}
