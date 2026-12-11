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
typedef struct { s8 pad[0xC]; s8 y; s8 x; s8 pad2[2]; u8 l, r, u, d; } Pad;
extern Pad D_003FFAAC;
extern u8 D_003FFC0A;
f32 func_00175220(f32, f32);
f32 func_00107B20(void) {
    Pad *p = &D_003FFAAC;
    f32 x;
    f32 y;

    if (D_003FFC0A == 1) {
        x = p->x;
        y = p->y;
    } else {
        x = 0.0f;
        y = x;
        if (p->l) {
            x = -127.0f;
        }
        if (p->r) {
            x = 127.0f;
        }
        if (p->u) {
            y = -127.0f;
        }
        if (p->d) {
            y = 127.0f;
        }
    }
    return func_00175220(-x, y);
}
