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
typedef struct { u16 n; s16 cur; f32 spd; f32 t; s16 start; s16 end; u8 loop; u8 st; s8 pad12[2]; void (*cb)(s8 *); } An;
f32 func_00140830(void);
s32 func_0013F7E0(s8 *ef) {
    s32 r = 0;
    An *a = M2C_FIELD(ef, An **, 0x58);

    if (a->st == 0) {
        a->cur = a->start;
        a->t = 0;
        a->st = 1;
        if (a->cb != 0) {
            a->cb(ef);
        }
        return 1;
    }
    if (a->st == 1) {
        a->t += func_00140830();
        if (a->t < a->spd) {
            return 0;
        }
        *(s32 *)&a->t = 0;
        if (a->cur == a->end) {
            if (a->loop == 0) {
                a->st = 2;
            } else {
                a->cur = a->start;
            }
        } else if (a->start > 0) {
            if (a->cur < a->n - 1) {
                a->cur++;
            } else {
                a->cur = 0;
            }
        } else if (a->start == 0) {
            a->cur++;
        }
        r = 1;
    }
    return r;
}
