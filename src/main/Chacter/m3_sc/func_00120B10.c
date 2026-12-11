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
typedef struct { s8 pad[6]; u16 n; } Mot;
typedef struct { s8 pad[0x2C]; u16 cur; u16 end; s8 pad30; s8 st; s8 pad32[2]; Mot *a; Mot *b; } Anm;
s16 func_00120B10(s8 *dp, s32 mode) {
    Anm *a;

    switch (mode) {
    case 0:
    case 2:
        a = (Anm *)(dp + 0x280);
        break;
    case 1:
        a = (Anm *)(dp + 0x1F0);
        break;
    }
    switch (a->st) {
    case 10:
        if (a->end - a->cur == 1) {
            return a->cur - a->a->n;
        } else {
            return a->end - a->a->n;
        }
    }
    if (a->end - a->cur == 1) {
        return a->cur - a->b->n;
    }
    return a->end - a->b->n;
}
